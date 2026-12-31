import re
import struct
from pathlib import Path

from .archive import DEFAULT_NAMES, load_names, read_dat, read_folder
from .hierarchy import assemble, read_hierarchy
from .materials import build_materials, read_pmd
from .mesh_pc import pick_lod, read_mesh
from .mesh_ps2 import read_p2m
from .obj_writer import write_obj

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
        if not blob or ext == "p2m":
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
    # PS2 archives have .p2m instead of .d8m; material names come from the .pmd files.
    for path, blob in files.items():
        stem, _, ext = path.rsplit("/", 1)[-1].rpartition(".")
        if ext == "p2m" and blob and stem not in meshes:
            try:
                meshes[stem] = read_p2m(blob, list(pmds))
            except (ValueError, struct.error) as exc:
                print(f"  warning: {path}: {exc}")
                bad += 1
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
