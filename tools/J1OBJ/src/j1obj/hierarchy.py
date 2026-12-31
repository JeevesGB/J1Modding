import struct

SKIP_NODES = ("lightson", "brklight", "revlight", "spons")     # lit overlays and sponsor decals


def read_hierarchy(d):
    nodes, pos = [], 0

    def walk(parent):
        nonlocal pos
        p = pos
        name = d[p:p + 32].split(b"\0")[0].decode("latin1").lower()
        m = struct.unpack_from("<16f", d, p + 32)
        kind, extra = struct.unpack_from("<2I", d, p + 96)
        if kind == 2:                      
            mesh, end = None, p + 104 + extra
        else:
            mesh = d[p + 100:p + 132].split(b"\0")[0].decode("latin1").lower()
            mesh, end = (None if mesh == "none" else mesh), p + 132
        children = struct.unpack_from("<I", d, end)[0]
        pos = end + 4
        world = [[sum(parent[r][k] * m[k * 4 + c] for k in range(3)) + (parent[r][3] if c == 3 else 0)
                  for c in range(4)] for r in range(3)]
        nodes.append((name, mesh, world))
        for _ in range(children):
            walk(world)

    walk([[1, 0, 0, 0], [0, 1, 0, 0], [0, 0, 1, 0]])
    return nodes


def transform(part, m):
    out = dict(part)
    out["pos"] = [tuple(sum(m[r][k] * v[k] for k in range(3)) + m[r][3] for r in range(3)) for v in part["pos"]]
    if part["nrm"]:
        nrm = []
        for v in part["nrm"]:
            s = [sum(m[r][k] ** 2 for r in range(3)) or 1 for k in range(3)]
            n = [sum(m[r][k] * v[k] / s[k] for k in range(3)) for r in range(3)]
            length = sum(c * c for c in n) ** 0.5 or 1
            nrm.append(tuple(c / length for c in n))
        out["nrm"] = nrm
    return out


def is_blur(mat):
    return "blur" in mat or mat.startswith("wheel_bl")


def assemble(car, nodes, meshes, choice):
    # Put each node's mesh in place. choice = {"spoiler": "vs3", ...}.
    out, missing = [], []
    for name, mesh, m in nodes:
        if any(s in name for s in SKIP_NODES) or name.endswith("_root"):
            continue
        if name.startswith("wheel_"):
            key = f"wheel_{car}" if f"wheel_{car}" in meshes else f"{car}_wheel"
            if m[0][3] > 0:          # the wheel faces -X, so turn right-hand wheels round
                m = [[-m[r][0], m[r][1], -m[r][2], m[r][3]] for r in range(3)]
        elif name == "exhaust_s":
            options = sorted(k for k in meshes if k.startswith("exhaust_"))
            key = options[0] if options else None
        elif mesh:
            key = mesh
        else:
            key = f"{car}_{name}"
        if key in meshes and not name.startswith("wheel_"):
            slot = name.split("_")[0]
            variant = choice.get(name) or choice.get(slot)
            if variant:
                side = name[len(slot):] if slot == "sskirt" else ""
                alt = f"{car}_{slot}_{variant}{side}"
                if alt in meshes:
                    key = alt
                else:
                    missing.append(alt)
        out += [transform(p, m) for p in meshes.get(key, []) if not is_blur(p["mat"])]
    for alt in missing:
        print(f"  warning: no mesh called {alt}")
    return out
