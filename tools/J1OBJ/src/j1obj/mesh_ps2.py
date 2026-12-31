import re
import struct

def read_vif(d, p):
    blocks = []
    while p + 4 <= len(d):
        word = struct.unpack_from("<I", d, p)[0]
        cmd, num = (word >> 24) & 0x7F, (word >> 16) & 255
        p += 4
        if cmd >= 0x60:
            size = ((num or 256) * (((cmd >> 2) & 3) + 1) * (32 >> (cmd & 3)) // 8 + 3) & ~3
            blocks.append((cmd, d[p:p + size]))
            p += size
        elif cmd not in (0x00, 0x01, 0x10, 0x11, 0x13):
            break
    return blocks


def read_p2m(d, materials):
    if not materials:
        raise ValueError("no materials to match the mesh against")
    pattern = b"(?<![0-9A-Za-z_])(" + b"|".join(
        re.escape(m.encode("latin1")) for m in sorted(materials, key=len, reverse=True)) + rb")\x00"
    names = [(m.start(), m.group(1).decode("latin1").lower()) for m in re.finditer(pattern, d, re.I)]
    # A material name coming round again marks the start of the next level of detail.
    seen, end = set(), len(d)
    for pos, mat in names:
        if mat in seen:
            end = pos
            break
        seen.add(mat)

    parts = {}
    for hit in re.finditer(re.escape(struct.pack("<II", 0x01000101, 0x6C028000)), d[:end]):
        blocks = read_vif(d, hit.start())
        if [c for c, _ in blocks] != [0x6C, 0x65, 0x6C, 0x6D]:
            continue
        mat = next((m for pos, m in reversed(names) if pos < hit.start()), None)
        if mat is None:
            continue
        _, uv, xyz, normals = (b for _, b in blocks)
        count = len(xyz) // 16
        part = parts.setdefault(mat, dict(mat=mat, near=0.0, tris=[], pos=[], nrm=[], uv=[]))
        first = len(part["pos"])
        part["uv"] += [tuple(c / 4096 for c in struct.unpack_from("<2h", uv, i * 4)) for i in range(count)]
        part["nrm"] += [tuple(c / 32767 for c in struct.unpack_from("<3h", normals, i * 8)) for i in range(count)]
        part["pos"] += [struct.unpack_from("<3f", xyz, i * 16) for i in range(count)]
        for i in range(2, count):
            if struct.unpack_from("<I", xyz, i * 16 + 12)[0] & 0x8000:     # strip restart
                continue
            a, b, c = first + i - 2, first + i - 1, first + i
            va, vb, vc = (part["pos"][k] for k in (a, b, c))
            e1, e2 = [vb[k] - va[k] for k in range(3)], [vc[k] - va[k] for k in range(3)]
            face = (e1[1] * e2[2] - e1[2] * e2[1], e1[2] * e2[0] - e1[0] * e2[2],
                    e1[0] * e2[1] - e1[1] * e2[0])
            # wind each triangle to agree with its vertex normals
            if sum(face[k] * (part["nrm"][a][k] + part["nrm"][b][k] + part["nrm"][c][k]) for k in range(3)) < 0:
                b, c = c, b
            part["tris"].append((a, b, c))
    if not parts:
        raise ValueError("no vertex data found")
    return list(parts.values())
