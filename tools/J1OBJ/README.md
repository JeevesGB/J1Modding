# J1OBJ

Converts the car models of **Juiced** (PC, 2005) to OBJ + MTL + DDS.
Modelled on [J2ModelConverter](https://github.com/JeevesGB/J2ModelConverter), which does the same for Juiced 2.

## Use

GUI: double-click `run.bat` (needs Python 3 and `pip install PyQt6`), or run `build.bat` once to make `dist\J1OBJ.exe`.

Command line (no extra packages needed):

    python src\juiced1_convert.py <input> -o converted

`<input>` can be a car archive (`cars\300zx.dat`), a folder of them, or a folder already extracted with JFS Studio.

| Option | Meaning |
| --- | --- |
| `--colour 190 30 30` | paint colour (default: the car's own, from its material file) |
| `--kit fbump=vs2 spoiler=vs3` | body kit parts; slots are `bonnet fbump rbump spoiler sskirt` |
| `--lod 1` | lower level of detail (0 is the best) |
| `--scale 1` | keep game units (centimetres); the default writes metres |
| `--names FILE` | name list for `.dat` input (default `data/FileNames.list`) |

## Output, per car

- `<car>_assembled.obj` - the whole car
- one `.obj` per part, including every kit part
- `<car>.mtl` and `textures/`

## PS2 archives

Archives with `.p2m` meshes (PS2) are converted too: geometry, UVs, normals, and the 32-bit and 8-bit
textures. Only the best level of detail is read (`--lod` has no effect). Some light overlay meshes are not decoded.

## Code layout

`src/main.py` is the GUI and `src/juiced1_convert.py` the command line. The converter is in `src/j1obj/`:

| File | Handles |
| --- | --- |
| `archive.py` | `.dat` archives, finding input |
| `mesh_pc.py`, `mesh_ps2.py` | `.d8m` and `.p2m` meshes |
| `hierarchy.py` | `.boh`, assembling the car |
| `textures.py`, `materials.py` | `.ddt`, `.pmd` |
| `obj_writer.py` | OBJ output |
| `converter.py` | converting one car |

## Repacking .dat archives

```
cd src
python juiced1_pack.py unpack path\to\scripts.dat work\scripts
python juiced1_pack.py pack path\to\scripts.dat work\scripts new\scripts.dat
```

Edit the unpacked files, then pack. Packing needs the original archive, so keep it. Untouched files are
copied exactly, changed files are recompressed, and files that are not in the original are ignored.
Files whose name is not in `FileNames.list` are unpacked to `__unknown`.

## Limits

- Glass may need its blend mode set to Alpha Blend in Blender.
- Decal textures are not inside the 300ZX archive, so decal meshes come out plain.
- Sponsor decals, lit light overlays, collision (`.ocd`) and reflections/scratches are left out.
- Tested on the 300ZX (full and `_ui`), from extracted folders and from a `.dat` rebuilt from them.
  Not yet tested on an original game `.dat` or on another car.

## Format notes (little endian)

**`.d8m`**: `u32 n`, `u16 strip[n]`, `u32 parts`, then per part:

    char name[32]; u32 first_index, index_count, is_triangle_list;
    u8 pad[48]; f32 near_dist_sq, far_dist_sq; u32 flag;     // the 48 bytes hold radius and bounds
    u32 decl_count; D3DVERTEXELEMENT9 decl[decl_count];
    u32 stride, vertex_count; u8 vertices[vertex_count * stride];

The file ends with 44 bytes of overall bounds. Levels of detail are told apart by `near_dist_sq`.

**`.boh`**: a depth-first tree. Node: `char name[32]; f32 matrix[16]; u32 kind;` then
`char mesh[32]` (or, for lights, `u32 length; char text[length]`), then `u32 child_count`.

**`.ddt`**: `u32 format` (21 = A8R8G8B8, or `DXT1/3/5`), `u32 width, height, mips`; pixels start at byte 44.

**`.pmd`**: text material. The alpha of a car body texture is the paint mask.
