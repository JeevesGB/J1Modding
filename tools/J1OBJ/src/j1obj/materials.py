import struct

from .hierarchy import is_blur
from .textures import make_dds, paint, texture_info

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

    def save(stem, solid=False):
        # PS2 textures often have partial alpha on solid surfaces, which viewers draw see-through.
        solid = solid and struct.unpack_from("<I", textures[stem])[0] in (0, 19)
        name = f"{stem}_solid" if solid else stem
        if name not in written:
            fmt, w, h, pixels = texture_info(textures[stem])
            if solid:
                pixels = bytearray(pixels)
                pixels[3::4] = b"\xff" * (len(pixels) // 4)
            (outdir / "textures" / f"{name}.dds").write_bytes(make_dds(fmt, w, h, bytes(pixels)))
            written[name] = f"textures/{name}.dds"
        return written[name]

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
            # blur overlays are see-through although their material says opaque
            alpha = any(w in program for w in ("alpha", "blend")) or is_blur(mat)
        if stem:
            if stem in textures:
                tex = save(stem, solid=not alpha)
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
