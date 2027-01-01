<div align="center">
    <img src="jmod.png" width="450">
</div>

###### Tools

Tools and reverse-engineering notes for **Juiced** (THQ, 2005), mostly the PC release, with some PS2 archive support.

This repo is a working collection, not a finished mod kit. It holds two Python tools, a Ghidra project for the PC executables, decompiler exports, and an experimental path from those exports back to compilable C.

Game files are not included. Put your own install beside the tools and do not commit archives, extracted game data, or saves. `.gitignore` already ignores the usual `GameData/`, `Exports/`, and `Prototypes/` folders.

There is no license file yet. Ask before reusing the code in another project.

## What is here

| Path | What it is |
| --- | --- |
| [tools/J1Editor](tools/J1Editor) | GUI archive browser, text editor, and save editor |
| [tools/J1OBJ](tools/J1OBJ) | Car model converter (`.dat` / extracted cars to OBJ) and a `.dat` packer |
| [GhidraProject](GhidraProject) | Ghidra project `J1Modding` (`J1Modding.gpr` / `J1Modding.rep`) |
| [GhidraExports](GhidraExports) | String dumps and one `.c` file per function for the PC binaries |
| [GhidraTools](GhidraTools) | Turns a function export into C that a 32-bit MinGW GCC can compile |
| `edit.bat`, `obj.bat` | Launch the two GUIs from the repo root |

Each tool has its own README. This file is the map; those files are the manual.

## Requirements

Windows is the supported platform. The batch files and PyInstaller builds assume it.

- Python 3. The editor was written against 3.13. Newer builds (for example 3.15) have caused trouble.
- [PyQt6](https://pypi.org/project/PyQt6/) for either GUI:

```bat
python -m pip install PyQt6==6.8.1 PyQt6-Qt6==6.8.2
```

The command-line converter does not need PyQt. Recompiling decompiler output also needs a 32-bit MinGW GCC (`i686-w64-mingw32-gcc`). Ghidra itself is only required if you want to open the project or re-run the export scripts.

## Quick start

From the repo root, after PyQt6 is installed:

```bat
edit.bat
obj.bat
```

Those run `tools/J1Editor/src/main.py` and `tools/J1OBJ/src/main.py`. Each tool folder also has its own `run.bat` and `build.bat`.

`build.bat` makes a private venv under that tool's `Builds\.buildenv`, installs PyQt6 and PyInstaller, and writes a windowed exe:

- `tools/J1Editor/Builds/dist/J1 Editor.exe`
- `tools/J1OBJ/Builds/dist/J1OBJ.exe`

The build needs a network connection the first time. Failures are copied to `Builds\build_log.txt`.

## J1 Editor

An archive browser that started as a Juiced 2 `.jfs` editor and now also opens Juiced 1 `.dat` archives. It can decompile and recompile **Juiced 2** scripts. It does not understand Juiced 1 script bytecode; those files are text or hex only.

What it does:

- Open a `.jfs` (the matching `.jfshdr` must sit beside it), a `.dat`, or a folder of already extracted files.
- Resolve hashed archive names. Juiced 2 uses a built-in list of about 14,750 names. Juiced 1 uses an external list: `Juiced1_FileNames.list` is included, or use **File > Load Name List**. Unmatched entries show up as `__Unknown`.
- Edit plain text and UTF-16. Everything else is a read-only hex view.
- Find, replace, search across files, and filter the tree.
- Open a career save (`juicey.dat` in `%APPDATA%\THQ\Juiced\SAVE\Pxxx`) and edit cash, the player name, rival-crew respect (0–1000), and the garage. Saving rewrites the checksum. Close the game first. Renaming a profile does not rename its folder and is untested.

Juiced 1 `.dat` files cannot be fully repacked from this editor yet. Export the files you care about and use J1OBJ's packer (below) if you need them back inside an archive.

The first overwrite of a file keeps a `.bak` next to it (both `.jfs` and `.jfshdr` for those archives). Later saves do not refresh that backup.

| Action | Shortcut |
| --- | --- |
| Open archive | Ctrl+O |
| Open folder | Ctrl+Shift+O |
| Save | Ctrl+S |
| Export the saved copy | Ctrl+E |
| Find next | F3 |
| Replace all in the current file | Ctrl+H |
| Search all files | Ctrl+Shift+F |
| Go to line | Ctrl+G |

Search-all skips binaries and files over 2 MB, and stops around 2,000 hits. Script values are space-separated; quote strings that contain spaces. Integers and floats are stored differently, so leave the `.0` on floats. `f:3F800000` is a float written as raw hex.

Layout and the script format are documented in [tools/J1Editor/README.md](tools/J1Editor/README.md).

## J1OBJ

Converts Juiced PC car models to OBJ + MTL + DDS. It is the Juiced 1 counterpart of [J2ModelConverter](https://github.com/JeevesGB/J2ModelConverter). PS2 cars that use `.p2m` meshes are converted as well (geometry, UVs, normals, 32-bit and 8-bit textures). Only the best LOD is read on PS2, and some light overlay meshes are skipped.

GUI: `obj.bat`, or `run.bat` inside `tools/J1OBJ`.

Command line, from `tools/J1OBJ` (no PyQt required):

```bat
python src\juiced1_convert.py <input> -o converted
```

`<input>` may be one car archive (`cars\300zx.dat`), a folder of them, or a folder already extracted with the editor.

| Option | Meaning |
| --- | --- |
| `--colour 190 30 30` | Paint colour. Default is the colour in the car's material |
| `--kit fbump=vs2 spoiler=vs3` | Body kit. Slots: `bonnet`, `fbump`, `rbump`, `spoiler`, `sskirt` |
| `--lod 1` | Lower detail. `0` is the best. Ignored for PS2 `.p2m` |
| `--scale 1` | Keep game units (centimetres). Default writes metres |
| `--names FILE` | Name list for `.dat` input. Default is `data/FileNames.list` |

Each car writes `<car>_assembled.obj`, one OBJ per part (including every kit part), `<car>.mtl`, and a `textures/` folder.

### Putting files back into a `.dat`

From `tools/J1OBJ/src`:

```bat
python juiced1_pack.py unpack path\to\scripts.dat work\scripts
python juiced1_pack.py pack path\to\scripts.dat work\scripts new\scripts.dat
```

Packing needs the original archive. Untouched files are copied as-is, changed files are recompressed, and files that were not in the original are ignored. Names missing from `FileNames.list` unpack to `__unknown`.

Known limits, from the tool README:

- Glass often needs Alpha Blend in Blender.
- Decals, lit light overlays, collision (`.ocd`), and reflections or scratches are not exported. The 300ZX decal textures are not in that car's archive, so those meshes come out untextured.
- Tested on the 300ZX (full and `_ui`), both from an extracted folder and from a `.dat` rebuilt from that folder. Not yet tested on an untouched retail `.dat` or on a second car.

Format notes for `.d8m`, `.boh`, `.ddt`, and `.pmd` are in [tools/J1OBJ/README.md](tools/J1OBJ/README.md). The converter lives in `src/j1obj/` (`archive.py`, `mesh_pc.py`, `mesh_ps2.py`, `hierarchy.py`, `textures.py`, `materials.py`, `obj_writer.py`, `converter.py`). `src/main.py` is the GUI. `juiced1_convert.py` and `juiced1_pack.py` are the command-line entry points.

## Ghidra

`GhidraProject/` is the shared project (`J1Modding.gpr` and `J1Modding.rep`). Open that project in Ghidra; the retail executables are not stored next to it.

`GhidraExports/` is what the export scripts wrote for the PC binaries:

```text
GhidraExports/Juiced.exe/functions/        one .c file per function
GhidraExports/Juiced.exe/strings/
GhidraExports/JuicedConfig.exe/functions/
GhidraExports/JuicedConfig.exe/strings/
```

Function files are named from the address, for example `00401000_FUN_00401000.c`. These are decompiler output. Names are mostly Ghidra's `FUN_` placeholders, and the C will not build on its own.

Two scripts produced that tree. They are run from Ghidra's Script Manager, not from Python:

- **ExtractAllStrings.java** walks defined strings and, optionally, undefined ASCII runs (minimum length 4). It asks for a folder and writes `<program>.strings.txt` with address, length, type, and the escaped text.
- **ExportFunctionsToC.java** decompiles every function into its own `.c` file and writes an `index.csv` (address, name, size, file name, status).

Regenerating the exports means loading the executable in the project and running those scripts again. The checked-in dumps are a snapshot, not a live database.

## Recompiling decompiler output

[GhidraTools/ghidra_recompile](GhidraTools/ghidra_recompile) tries to turn an export into something GCC will accept. It is a research aid. A clean compile is not proof the function still does what the game does.

Requirements: Python 3 and `i686-w64-mingw32-gcc`.

From `GhidraTools/ghidra_recompile`:

```bat
python ghidra2c.py ..\..\GhidraExports\Juiced.exe\functions -o out\Juiced
python link.py out\Juiced
```

`link.py` is optional and experimental. It tries to link every object into one DLL.

For a cleaner result, run `ExportForRecompile.java` in Ghidra after analysis, then pass the globals table:

```bat
python ghidra2c.py Export\functions -o out\Juiced --globals Export\globals.csv
```

`ghidra2c.py` writes:

| Directory or file | Contents |
| --- | --- |
| `src/` | Rewritten C |
| `obj/` | Object files |
| `include/` | Headers, including a stub `types.h` |
| `report.csv` | One row per function |

`report.csv` uses three statuses:

- `compiled` means GCC accepted the file. It does not mean the function matches the original.
- `compiled_needs_registers` means the decompiler left values such as `in_EAX` or `unaff_ESI`. The object will misbehave if you call it.
- `failed` means GCC rejected it. The first error is in the CSV.

Globals and functions that were not in the export are referenced at their original addresses, so the objects only make sense when loaded inside the original process. Without `--globals`, types are guessed as float or 32-bit int. Unknown library types are placeholders in `include/types.h`.

Details and the header live in that folder's README (`ghidra.h`, `ghidra2c.py`, `link.py`, `ExportForRecompile.java`).

## Typical workflows

**Change a script or loose file**

1. Open the `.dat` in J1 Editor. Load `Juiced1_FileNames.list` if names show up as `__Unknown`.
2. Export the file, or unpack the whole archive with `juiced1_pack.py unpack`.
3. Edit, then `juiced1_pack.py pack` against the original archive. Do not expect J1 Editor to write a new Juiced 1 `.dat` by itself.

**Get a car into Blender**

1. Point J1OBJ at `cars\<name>.dat` or at a folder extracted from it.
2. Leave LOD at 0 unless you want a cheaper mesh. Set a kit if you do not want the stock bumper and spoiler.
3. Import `<car>_assembled.obj`. Set glass materials to Alpha Blend if the windows look solid.

**Edit a career**

1. Quit the game.
2. In J1 Editor, **File > Open Save Game**, and choose `juicey.dat` for that profile.
3. Change cash, name, respect, or the garage, then Save. Keep a copy of the profile folder first.

## Layout

```text
edit.bat                      starts J1 Editor
obj.bat                       starts J1OBJ
j1micon.ico / j1micon.png     repo icon
tools/J1Editor                editor sources, icon, name list, build.bat
tools/J1OBJ                   converter, packer, FileNames.list, build.bat
GhidraProject                 Ghidra project files
GhidraExports                 PC exe strings and per-function C
GhidraTools/ghidra_recompile  export to compilable C
```

## Status

Shipped and usable for poking at a PC install: archive browsing, save edits, car export, and `.dat` unpack/pack. Not done: Juiced 1 script decompile, full `.dat` rewrite from the editor, PS2 save reading, and a recompile path that produces behaviour-preserving code. Car conversion has only been checked in detail on the 300ZX.
