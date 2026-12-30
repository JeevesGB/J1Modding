#!/usr/bin/env python3
"""Juiced (PC, 2005) car converter: car .dat or extracted folder -> OBJ + MTL + DDS.

Also writes <car>_assembled.obj, the stock car put together from its .boh hierarchy.

Usage: python juiced1_convert.py <car.dat | extracted folder | folder of cars> [-o outdir]
"""
import argparse, re, struct, sys, zlib
from pathlib import Path

DEFAULT_NAMES = Path(getattr(sys, "_MEIPASS", Path(__file__).resolve().parent.parent)) / "data" / "FileNames.list"
TRAILER = 44          # bounding sphere + bounding box at the end of every .d8m
UV_FMT = {1: "2f", 15: "2e"}
VEC_FMT = {2: "3f", 16: "4e"}


# ---------------------------------------------------------------- archives

def dat_hash(name):
    """File-name hash of Juiced 1 .dat archives (case sensitive)."""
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
    """Return {lower-case/path: bytes} for a .dat archive."""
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
    """A .dat file, one extracted car folder, or a folder holding several of either."""
    if src.is_file() or is_car_folder(src):
        return [src]
    found = sorted(p for p in src.rglob("*") if is_car_folder(p) or (p.is_file() and p.suffix.lower() == ".dat"))
    return [p for p in found if not any(q in p.parents for q in found)]


# ---------------------------------------------------------------- meshes

def read_mesh(d):
    """.d8m -> list of parts (one per material and level of detail)."""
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


# ---------------------------------------------------------------- hierarchy

def read_hierarchy(d):
    """.boh -> [(node name, mesh name or None, 3x4 world matrix)]."""
    nodes, pos = [], 0

    def walk(parent):
        nonlocal pos
        p = pos
        name = d[p:p + 32].split(b"\0")[0].decode("latin1").lower()
        m = struct.unpack_from("<16f", d, p + 32)
        kind, extra = struct.unpack_from("<2I", d, p + 96)
        if kind == 2:                       # light: a text block instead of a mesh name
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
            # divide by the column scale first so squashed wheels keep correct normals
            s = [sum(m[r][k] ** 2 for r in range(3)) or 1 for k in range(3)]
            n = [sum(m[r][k] * v[k] / s[k] for k in range(3)) for r in range(3)]
            length = sum(c * c for c in n) ** 0.5 or 1
            nrm.append(tuple(c / length for c in n))
        out["nrm"] = nrm
    return out


SKIP_NODES = ("lightson", "brklight", "revlight", "spons")     # lit overlays and sponsor decals


def assemble(car, nodes, meshes, choice):
    """Put each node's mesh in place. choice = {"spoiler": "vs3", ...}."""
    out, missing = [], []
    for name, mesh, m in nodes:
        if any(s in name for s in SKIP_NODES) or name.endswith("_root"):
            continue
        if name.startswith("wheel_"):
            key = f"wheel_{car}"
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
        out += [transform(p, m) for p in meshes.get(key, [])]
    for alt in missing:
        print(f"  warning: no mesh called {alt}")
    return out


# ---------------------------------------------------------------- textures and materials

FOURCC = (b"DXT1", b"DXT3", b"DXT5")


def texture_info(d):
    fmt = d[:4] if d[:4] in FOURCC else struct.unpack_from("<I", d)[0]
    w, h = struct.unpack_from("<2I", d, 4)
    if fmt in FOURCC:
        size = max(1, (w + 3) // 4) * max(1, (h + 3) // 4) * (8 if fmt == b"DXT1" else 16)
    elif fmt == 21:                        # D3DFMT_A8R8G8B8
        size = w * h * 4
    else:
        raise ValueError(f"unsupported texture format {fmt}")
    return fmt, w, h, d[44:44 + size]


def make_dds(fmt, w, h, pixels):
    """Top mip level only."""
    if fmt in FOURCC:
        head = struct.pack("<4s7I44x", b"DDS ", 124, 0x81007, h, w, len(pixels), 0, 0)
        pf = struct.pack("<2I4s5I", 32, 4, fmt, 0, 0, 0, 0, 0)
    else:
        head = struct.pack("<4s7I44x", b"DDS ", 124, 0x100F, h, w, w * 4, 0, 0)
        pf = struct.pack("<8I", 32, 0x41, 0, 32, 0xFF0000, 0xFF00, 0xFF, 0xFF000000)
    return head + pf + struct.pack("<5I", 0x1000, 0, 0, 0, 0) + pixels


def to_bgra(fmt, w, h, data):
    """Decode a texture to BGRA bytes."""
    if fmt == 21:
        return bytearray(data)
    out = bytearray(w * h * 4)
    block = 8 if fmt == b"DXT1" else 16
    off = 0
    for by in range(0, h, 4):
        for bx in range(0, w, 4):
            alpha = [255] * 16
            if fmt == b"DXT3":
                bits = int.from_bytes(data[off:off + 8], "little")
                alpha = [((bits >> 4 * i) & 15) * 17 for i in range(16)]
            elif fmt == b"DXT5":
                a0, a1 = data[off], data[off + 1]
                if a0 > a1:
                    table = [a0, a1] + [((7 - i) * a0 + i * a1) // 7 for i in range(1, 7)]
                else:
                    table = [a0, a1] + [((5 - i) * a0 + i * a1) // 5 for i in range(1, 5)] + [0, 255]
                bits = int.from_bytes(data[off + 2:off + 8], "little")
                alpha = [table[(bits >> 3 * i) & 7] for i in range(16)]
            c0, c1, bits = struct.unpack_from("<HHI", data, off + block - 8)
            col = [[(c & 31) * 255 // 31, ((c >> 5) & 63) * 255 // 63, (c >> 11) * 255 // 31] for c in (c0, c1)]
            four = c0 > c1 or fmt != b"DXT1"
            if four:
                col += [[(2 * a + b) // 3 for a, b in zip(*col)], [(a + 2 * b) // 3 for a, b in zip(col[0], col[1])]]
            else:
                col += [[(a + b) // 2 for a, b in zip(*col)], [0, 0, 0]]
            for i in range(16):
                x, y = bx + i % 4, by + i // 4
                if x < w and y < h:
                    k = (bits >> 2 * i) & 3
                    a = 0 if k == 3 and not four else alpha[i]
                    j = (y * w + x) * 4
                    out[j:j + 4] = bytes(col[k] + [a])
            off += block
    return out


def paint(tex, rgb):
    """The body texture's alpha is a mask: clear = paint, solid = texture detail."""
    fmt, w, h, data = tex
    px = to_bgra(fmt, w, h, data)
    bgr = rgb[::-1]
    for j in range(0, len(px), 4):
        a = px[j + 3]
        for c in range(3):
            px[j + c] = (px[j + c] * a + bgr[c] * (255 - a)) // 255
        px[j + 3] = 255
    return make_dds(21, w, h, bytes(px))


def read_pmd(d):
    text = d.decode("utf-16") if d[:2] == b"\xff\xfe" else d.decode("latin1")
    return {k.strip().lower(): v.strip() for k, _, v in
            (line.partition("=") for line in text.splitlines()) if v}


def colour_of(value, default):
    try:
        return tuple(int(float(x)) for x in value.split()[:3])
    except (AttributeError, ValueError):
        return default


def texture_stem(pmd):
    for key in ("paint work", "opaque texture", "alpha test texture", "alpha texture", "texture"):
        if key in pmd:
            return pmd[key].replace("\\", "/").rsplit("/", 1)[-1].rsplit(".", 1)[0].lower()


def build_materials(used, pmds, textures, outdir, paint_rgb):
    written, mtl, absent = {}, [], set()

    def save(stem):
        if stem not in written:
            (outdir / "textures" / f"{stem}.dds").write_bytes(make_dds(*texture_info(textures[stem])))
            written[stem] = f"textures/{stem}.dds"
        return written[stem]

    for mat in sorted(used):
        pmd = pmds.get(mat, {})
        program = pmd.get("material program", "").lower()
        stem = texture_stem(pmd)
        kd, opacity, metal, rough, tex, alpha = (1, 1, 1), 1.0, 0, 0.45, None, False
        if "glass" in program:
            kd, opacity, rough, stem = (0.04, 0.05, 0.06), 0.35, 0.05, None
        elif program == "chrome":
            kd, metal, rough, stem = (0.8, 0.8, 0.8), 1, 0.08, None
        elif program == "car body":
            rgb = paint_rgb or colour_of(pmd.get("car colour"), (128, 128, 128))
            metal, rough = 0.4, 0.3
            if stem in textures:
                tex = f"textures/{stem}_painted.dds"
                (outdir / tex).write_bytes(paint(texture_info(textures[stem]), rgb))
            else:
                kd = tuple(c / 255 for c in rgb)
            stem = None
        else:
            alpha = any(w in program for w in ("alpha", "blend"))
        if stem:
            if stem in textures:
                tex = save(stem)
            else:
                absent.add(stem)
                kd, opacity = (0.5, 0.5, 0.5), 0.0 if alpha else 1.0
                alpha = False
        entry = [f"newmtl {mat}", "Kd " + " ".join(f"{c:.3f}" for c in kd),
                 f"d {opacity}", f"Pm {metal}", f"Pr {rough}"]
        if tex:
            entry.append(f"map_Kd {tex}")
            if alpha:
                entry.append(f"map_d {tex}")
        mtl.append("\n".join(entry) + "\n")

    for stem in textures:          # keep the ones no material points at, too
        try:
            save(stem)
        except ValueError as exc:
            print(f"  warning: {stem}: {exc}")
    if absent:
        print(f"  note: {len(absent)} textures are not in this archive: {', '.join(sorted(absent)[:6])}"
              + (" ..." if len(absent) > 6 else ""))
    return "\n".join(mtl), len(written)


# ---------------------------------------------------------------- output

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


def convert(src, outroot, *, names=DEFAULT_NAMES, lod=0, scale=0.01, paint_rgb=None, choice=None):
    src, outroot = Path(src), Path(outroot)
    if src.is_dir():
        files = read_folder(src)
    else:
        files = read_dat(src, load_names(names))
    label = src.name[:-4] if src.name.lower().endswith(".dat") else src.name

    meshes, pmds, textures, hierarchies, bad = {}, {}, {}, {}, 0
    for path, blob in files.items():
        stem, _, ext = path.rsplit("/", 1)[-1].rpartition(".")
        if not blob:
            continue
        if ext == "d8m":
            try:
                meshes[stem] = read_mesh(blob)
            except (ValueError, KeyError, struct.error) as exc:
                print(f"  warning: {path}: {exc}")
                bad += 1
        elif ext == "pmd":
            pmds[stem] = read_pmd(blob)
        elif ext == "ddt":
            textures[stem] = blob
        elif ext == "boh":
            hierarchies[stem] = blob
    if not meshes:
        print(f"{label}: no car meshes found, skipped")
        return None

    out = outroot / label
    (out / "textures").mkdir(parents=True, exist_ok=True)
    meshes = {k: pick_lod(v, lod) for k, v in meshes.items()}
    used = {p["mat"] for parts in meshes.values() for p in parts}
    mtl_text, ntex = build_materials(used, pmds, textures, out, paint_rgb)
    mtl = f"{label}.mtl"
    (out / mtl).write_text(mtl_text)

    for name, parts in meshes.items():
        write_obj(out / f"{name}.obj", parts, mtl, scale)

    assembled = []
    for stem, blob in hierarchies.items():
        if not stem.endswith("_stock"):
            continue
        car = stem[:-len("_stock")]
        try:
            parts = assemble(car, read_hierarchy(blob), meshes, choice or {})
        except (struct.error, RecursionError) as exc:
            print(f"  warning: could not read {stem}.boh: {exc}")
            continue
        if parts:
            write_obj(out / f"{label}_assembled.obj", parts, mtl, scale)
            assembled = parts
    print(f"{label}: {len(meshes)} meshes, {ntex} textures"
          + (f", {bad} unreadable" if bad else "")
          + (f", assembled car {sum(len(p['tris']) for p in assembled):,} triangles" if assembled
             else ", no assembled car (no *_stock.boh)"))
    return out


def parse_choice(items):
    choice = {}
    for item in items or []:
        if not re.fullmatch(r"\w+=vs\d+", item.lower()):
            raise ValueError(f"expected slot=vsN, got {item!r}")
        k, v = item.lower().split("=")
        choice[k] = v
    return choice


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawTextHelpFormatter)
    ap.add_argument("input", type=Path)
    ap.add_argument("-o", "--out", type=Path, default=Path("converted"))
    ap.add_argument("--names", type=Path, default=DEFAULT_NAMES, help="FileNames.list, for .dat input")
    ap.add_argument("--lod", type=int, default=0, help="level of detail, 0 = best (default)")
    ap.add_argument("--scale", type=float, default=0.01, help="default 0.01 (game cm -> metres)")
    ap.add_argument("--colour", type=int, nargs=3, metavar=("R", "G", "B"), help="paint colour 0-255")
    ap.add_argument("--kit", nargs="+", metavar="SLOT=vsN",
                    help="body kit parts, e.g. fbump=vs2 spoiler=vs3 (slots: bonnet fbump rbump spoiler sskirt)")
    args = ap.parse_args()
    try:
        choice = parse_choice(args.kit)
    except ValueError as exc:
        ap.error(str(exc))
    if args.colour and not all(0 <= c <= 255 for c in args.colour):
        ap.error("colour values must be 0-255")
    if not args.input.exists():
        ap.error(f"{args.input} does not exist")
    cars = find_cars(args.input)
    if not cars:
        sys.exit("No car archives or extracted car folders found")
    failed = 0
    for car in cars:
        try:
            convert(car, args.out, names=args.names, lod=args.lod, scale=args.scale,
                    paint_rgb=tuple(args.colour) if args.colour else None, choice=choice)
        except (OSError, ValueError, struct.error, zlib.error) as exc:
            print(f"{car.name}: FAILED: {exc}")
            failed += 1
    sys.exit(1 if failed else 0)


if __name__ == "__main__":
    main()
