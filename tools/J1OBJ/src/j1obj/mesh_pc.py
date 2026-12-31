import struct

TRAILER = 44          # bounding sphere + bounding box at the end of every .d8m


UV_FMT = {1: "2f", 15: "2e"}


VEC_FMT = {2: "3f", 16: "4e"}


def read_mesh(d):
    n = struct.unpack_from("<I", d)[0]
    indices = struct.unpack_from(f"<{n}H", d, 4)
    o = 4 + 2 * n
    count = struct.unpack_from("<I", d, o)[0]
    if not 0 < count < 1024:
        raise ValueError("bad part count")
    p, parts = o + 4, []
    for _ in range(count):
        name = d[p:p + 32].split(b"\0")[0].decode("latin1")
        start, icount, is_list = struct.unpack_from("<3I", d, p + 32)
        near, far = struct.unpack_from("<2f", d, p + 88)      # squared draw distances
        ndecl = struct.unpack_from("<I", d, p + 100)[0]
        elems = {}
        for i in range(ndecl - 1):
            _, off, typ, _, usage, uidx = struct.unpack_from("<HHBBBB", d, p + 104 + 8 * i)
            elems[(usage, uidx)] = (off, typ)
        q = p + 104 + 8 * ndecl
        stride, vcount = struct.unpack_from("<2I", d, q)
        base = q + 8
        p = base + stride * vcount
        if p > len(d) or start + icount > n:
            raise ValueError("part runs past end of file")

        def attr(key, formats, size):
            if key not in elems:
                return None
            off, typ = elems[key]
            return [struct.unpack_from("<" + formats[typ], d, base + i * stride + off)[:size]
                    for i in range(vcount)]

        ix = indices[start:start + icount]
        if is_list:
            tris = [ix[i:i + 3] for i in range(0, len(ix) - 2, 3)]
        else:
            tris = [(ix[i + 1], ix[i], ix[i + 2]) if i & 1 else ix[i:i + 3] for i in range(len(ix) - 2)]
        tris = [t for t in tris if len(set(t)) == 3]
        parts.append(dict(mat=name.lower(), near=near, tris=tris, pos=attr((0, 0), VEC_FMT, 3),
                          nrm=attr((3, 0), VEC_FMT, 3), uv=attr((5, 0), UV_FMT, 2)))
    if len(d) - p != TRAILER:
        raise ValueError(f"{len(d) - p} unexplained bytes")
    return parts


def pick_lod(parts, lod):
    levels = sorted({p["near"] for p in parts})
    want = levels[min(lod, len(levels) - 1)]
    return [p for p in parts if p["near"] == want]
