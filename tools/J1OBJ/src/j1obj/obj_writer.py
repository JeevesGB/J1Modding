def write_obj(path, parts, mtl, scale):
    lines, v, vt, vn = [f"mtllib {mtl}"], 1, 1, 1
    for i, p in enumerate(parts):
        if not p["tris"]:
            continue
        lines.append(f"o {p['mat']}_{i}\nusemtl {p['mat']}")
        # Direct3D is left handed: mirror X and reverse the winding.
        lines += [f"v {-x * scale:.6f} {y * scale:.6f} {z * scale:.6f}" for x, y, z in p["pos"]]
        uv, nrm = p["uv"], p["nrm"]
        if uv:
            lines += [f"vt {a:.6f} {1 - b:.6f}" for a, b in uv]
        if nrm:
            lines += [f"vn {-x:.4f} {y:.4f} {z:.4f}" for x, y, z in nrm]
        for t in p["tris"]:
            corners = []
            for k in t[::-1]:
                c = f"{v + k}"
                if uv or nrm:
                    c += f"/{vt + k if uv else ''}"
                if nrm:
                    c += f"/{vn + k}"
                corners.append(c)
            lines.append("f " + " ".join(corners))
        v += len(p["pos"])
        vt += len(uv or ())
        vn += len(nrm or ())
    path.write_text("\n".join(lines) + "\n")
