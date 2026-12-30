"""Where files come from: an extracted folder, a .jfs archive, or a Juiced 1 .dat archive."""
import os, struct, zlib


class Folder:
    def __init__(self, root):
        self.path = root
        self.files = {os.path.relpath(os.path.join(r, f), root).replace("\\", "/"): os.path.join(r, f)
                      for r, _, fs in os.walk(root) for f in fs}
    def size(self, n): return os.path.getsize(self.files[n])
    def read(self, n):
        with open(self.files[n], "rb") as f: return f.read()
    def write(self, n, data): replace_file(self.files[n], data)


def index_path(path):
    """The index beside an archive: name.jfshdr, or name.jfh."""
    for p in (path + "hdr", path[:-1] + "h"):
        if os.path.exists(p): return p
    name = os.path.basename(path)
    raise FileNotFoundError(f"No index file for {name}. Expected {name}hdr or {name[:-1]}h in the same folder.")


class Archive:
    """Juiced 2 .jfs archive (original JFSEdit support)."""
    def __init__(self, path, names):
        self.path, self.new = path, {}
        self.index = index_path(path)
        with open(self.index, "rb") as f: h = f.read()
        self.entries, self.files = [], {}
        for i in range(struct.unpack_from("<I", h)[0]):
            e = list(struct.unpack_from("<6I", h, 4 + i * 24)); self.entries.append(e)
            self.files[names.get(e[0], f"__Unknown/{e[0]:08X}")] = i
    def size(self, n): return len(self.new[n]) if n in self.new else self.entries[self.files[n]][3]
    def raw(self, f, e):
        f.seek(e[1]); return f.read(e[2] if e[5] == 1 else e[3])
    def read(self, n):
        if n in self.new: return self.new[n]
        e = self.entries[self.files[n]]
        with open(self.path, "rb") as f: d = self.raw(f, e)
        return zlib.decompress(d) if e[5] == 1 else d
    def write(self, n, data):          # rebuild; untouched entries are copied byte for byte
        self.new[n] = data
        names = {i: k for k, i in self.files.items()}
        out, rows = bytearray(), []
        with open(self.path, "rb") as f:
            for i, old in enumerate(self.entries):
                e = list(old)
                if names.get(i) in self.new:
                    d = self.new[names[i]]; e[3] = len(d)
                    blob = zlib.compress(d) if e[5] == 1 else d; e[2] = len(blob)
                else: blob = self.raw(f, old)
                out += bytes(-len(out) % 4)    # entries start on 4-byte boundaries
                e[1] = len(out); out += blob; rows.append(e)
        hdr = struct.pack("<I", len(rows)) + b"".join(struct.pack("<6I", *e) for e in rows)
        replace_file(self.path, bytes(out)); replace_file(self.index, hdr)
        self.entries, self.new = rows, {}


class DatArchive:
    """Juiced 1 .dat archive support.

    Header (8 bytes):
      int32  totalFiles
      uint32 tableOffset

    Table (20 bytes per entry) at tableOffset:
      uint32 hash
      uint32 offset          # points to chunk list
      int32  chunksCount
      int32  compressedSize  # 0 = uncompressed
      int32  decompressedSize

    When compressed, at 'offset' there is a list of chunksCount entries of:
      uint32 chunkDataOffset
      int32  chunkCompressedSize
    Each chunk is a standard zlib stream (or raw deflate after the 2-byte header).
    """
    def __init__(self, path, names):
        self.path = path
        self.new = {}
        with open(path, "rb") as f:
            data = f.read()
        self._data = data
        count = struct.unpack_from("<i", data, 0)[0]
        table_off = struct.unpack_from("<I", data, 4)[0]
        if table_off + count * 20 > len(data):
            raise ValueError(f"Invalid DAT: table would run past end of file")
        self.entries = []
        self.files = {}
        for i in range(count):
            h, off, chunks, csize, dsize = struct.unpack_from("<IIIii", data, table_off + i * 20)
            self.entries.append({
                "hash": h, "offset": off, "chunks": chunks,
                "csize": csize, "dsize": dsize
            })
            name = names.get(h, f"__Unknown/{h:08X}")
            self.files[name] = i

    def size(self, n):
        if n in self.new:
            return len(self.new[n])
        e = self.entries[self.files[n]]
        return e["dsize"]

    def _read_entry(self, e):
        data = self._data
        if e["csize"] == 0:
            # Uncompressed
            return data[e["offset"]:e["offset"] + e["dsize"]]
        # Compressed – read chunk table then decompress each chunk
        pos = e["offset"]
        chunks = []
        for _ in range(e["chunks"]):
            coff, csize = struct.unpack_from("<Ii", data, pos)
            chunks.append((coff, csize))
            pos += 8
        out = bytearray()
        for coff, csize in chunks:
            chunk = data[coff:coff + csize]
            try:
                # Prefer full zlib (most chunks start with 78 9c)
                part = zlib.decompress(chunk)
            except zlib.error:
                # Fallback to raw deflate (skip 2-byte zlib header)
                part = zlib.decompress(chunk[2:], -15)
            out += part
        return bytes(out)

    def read(self, n):
        if n in self.new:
            return self.new[n]
        e = self.entries[self.files[n]]
        return self._read_entry(e)

    def write(self, n, data):
        """Write support is limited: stores the new data in memory.
        Full rebuild of a Juiced 1 DAT is complex (chunk layout, alignment).
        For now we only keep the change in memory so the editor can still work
        on extracted/exported files. Use Export to save individual files.
        """
        self.new[n] = data


def replace_file(path, data):
    if os.path.exists(path) and not os.path.exists(path + ".bak"):
        with open(path, "rb") as a, open(path + ".bak", "wb") as b: b.write(a.read())
    with open(path + ".tmp", "wb") as f: f.write(data)
    os.replace(path + ".tmp", path)


def open_source(path, names):
    """Detect archive type and return the appropriate source object."""
    lower = path.lower()
    if lower.endswith(".dat"):
        return DatArchive(path, names)
    if lower.endswith(".jfs"):
        return Archive(path, names)
    # Fallback: try DAT first (some people rename), then JFS
    try:
        return DatArchive(path, names)
    except Exception:
        return Archive(path, names)
