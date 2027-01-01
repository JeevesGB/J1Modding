"""Unpack a Juiced 1 .dat and write it back with changed files.

Layout: u32 file count, u32 table offset, file data, then the table (key, offset, chunks,
compressed size, size). Compressed files start with an (offset, length) pair per chunk."""
import struct
import zlib
from pathlib import Path


CHUNK = 0x8000


def read_entries(data, name="archive"):
    """Return the table as a list of (key, offset, chunks, csize, dsize)."""
    try:
        count, table = struct.unpack_from("<2I", data)
        if table + count * 20 != len(data):
            raise ValueError
        return [struct.unpack_from("<5I", data, table + i * 20) for i in range(count)]
    except (ValueError, struct.error):
        raise ValueError(f"{name} is not a Juiced 1 archive") from None


def contents(data, entry):
    _, offset, chunks, csize, dsize = entry
    if csize == 0:
        blob = data[offset:offset + dsize]
    else:
        parts = []
        for i in range(chunks):
            start, length = struct.unpack_from("<2I", data, offset + i * 8)
            parts.append(zlib.decompress(data[start:start + length]))
        blob = b"".join(parts)
    if len(blob) != dsize:
        raise ValueError(f"entry {entry[0]:08x} is damaged")
    return blob


def relative_path(key, names):
    """Where an entry lives in the unpacked folder."""
    name = names.get(key, "").replace("\\", "/")
    parts = name.split("/")
    if not name or ":" in name or any(p in ("", ".", "..") for p in parts):
        return Path("__unknown") / f"{key:08x}.bin"
    return Path(*parts)


def unpack(archive, folder, names):
    data = Path(archive).read_bytes()
    entries = read_entries(data, Path(archive).name)
    for entry in entries:
        target = Path(folder) / relative_path(entry[0], names)
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_bytes(contents(data, entry))
    return len(entries)


def repack(original, folder, output, names):
    """Build output from the original archive, taking changed files from folder.

    Returns (changed paths, paths in folder that are not in the archive)."""
    original, folder, output = Path(original), Path(folder), Path(output)
    if output.resolve() == original.resolve():
        raise ValueError("write to a new file, so the original archive is kept")
    if not folder.is_dir():
        raise ValueError(f"{folder} is not a folder")
    data = original.read_bytes()
    entries = read_entries(data, original.name)

    body = bytearray()
    table = [None] * len(entries)
    changed, used = [], set()
    # data is written in its original order; the table keeps its own order
    for index in sorted(range(len(entries)), key=lambda i: entries[i][1]):
        key, offset, chunks, csize, dsize = entry = entries[index]
        old = contents(data, entry)
        path = relative_path(key, names)
        source = folder / path
        new = source.read_bytes() if source.is_file() else old
        used.add(path.as_posix().lower())
        start = 8 + len(body)

        if csize == 0:                          # stored without compression
            body += new
            table[index] = (key, start, chunks, 0, len(new))
        else:
            if new == old:                      # reuse the original compressed chunks
                packed = [data[o:o + n] for o, n in
                          (struct.unpack_from("<2I", data, offset + i * 8) for i in range(chunks))]
            else:
                packed = [zlib.compress(new[i:i + CHUNK], 6) for i in range(0, len(new), CHUNK)]
            position = start + 8 * len(packed)
            for chunk in packed:
                body += struct.pack("<2I", position, len(chunk))
                position += len(chunk)
            for chunk in packed:
                body += chunk
            table[index] = (key, start, len(packed), sum(map(len, packed)), len(new))
        if new != old:
            changed.append(path.as_posix())

    extra = sorted(p.relative_to(folder).as_posix() for p in folder.rglob("*")
                   if p.is_file() and p.relative_to(folder).as_posix().lower() not in used)
    result = struct.pack("<2I", len(table), 8 + len(body)) + body + b"".join(struct.pack("<5I", *e) for e in table)
    output.parent.mkdir(parents=True, exist_ok=True)
    output.write_bytes(result)
    return changed, extra
