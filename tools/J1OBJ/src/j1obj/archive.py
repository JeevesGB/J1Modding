import struct
import sys
import zlib
from pathlib import Path

DEFAULT_NAMES = Path(getattr(sys, "_MEIPASS", Path(__file__).resolve().parents[2])) / "data" / "FileNames.list"


def dat_hash(name):
    c = name.encode("latin1", "replace")
    total = tail = 0
    for i in range(len(c) - 1, -1, -1):
        tail += (c[i] + 19) * (c[i] + i)
        if i < len(c) - 1:
            total += (c[i] + i) * (c[i] + 7) * tail
    return (total & 0xFFFFFFFF) % 4000000000


_name_cache = {}


def load_names(path):
    if path not in _name_cache:
        lines = Path(path).read_text("latin1").splitlines() if Path(path).is_file() else []
        _name_cache[path] = {dat_hash(n): n for n in (x.strip() for x in lines) if n}
    return _name_cache[path]


def read_dat(path, names):
    data = path.read_bytes()
    count, table = struct.unpack_from("<2I", data)
    if table + count * 20 > len(data):
        raise ValueError(f"{path.name} is not a Juiced 1 archive")
    files = {}
    for i in range(count):
        key, off, chunks, csize, dsize = struct.unpack_from("<5I", data, table + i * 20)
        if csize == 0:
            blob = data[off:off + dsize]
        else:
            out = bytearray()
            for j in range(chunks):
                coff, clen = struct.unpack_from("<2I", data, off + j * 8)
                chunk = data[coff:coff + clen]
                try:
                    out += zlib.decompress(chunk)
                except zlib.error:
                    out += zlib.decompressobj(-15).decompress(chunk[2:])
            blob = bytes(out)
        name = names.get(key, f"__unknown/{key:08x}")
        files[name.replace("\\", "/").lower()] = blob
    return files


def read_folder(path):
    return {p.relative_to(path).as_posix().lower(): p.read_bytes()
            for p in path.rglob("*") if p.is_file()}


def is_car_folder(path):
    return path.is_dir() and any((path / d).is_dir() for d in ("mesh", "Mesh", "MESH"))


def find_cars(src):
    if src.is_file() or is_car_folder(src):
        return [src]
    found = sorted(p for p in src.rglob("*") if is_car_folder(p) or (p.is_file() and p.suffix.lower() == ".dat"))
    return [p for p in found if not any(q in p.parents for q in found)]
