# Ghidra export -> compilable C

Needs Python 3 and a 32-bit MinGW GCC (`i686-w64-mingw32-gcc`).

    python ghidra2c.py GhidraExports/Juiced.exe/functions -o out/Juiced
    python link.py out/Juiced          # optional, experimental: one DLL from all objects

Output: `src/` (rewritten C), `obj/`, `include/`, `report.csv` (status of every function).

## What the statuses mean
- `compiled`: GCC accepts it. This does NOT show that it behaves like the original.
- `compiled_needs_registers`: it reads register values Ghidra did not recover (`in_EAX`, `unaff_ESI`...).
  These are uninitialised variables, so the function will misbehave if run.
- `failed`: see `first_error`.

## Limits
- Globals and functions missing from the export are referenced at their original addresses,
  so the code only makes sense loaded inside the original process.
- Global types are guessed (float or 32-bit int) unless you pass `--globals globals.csv`.
- Unknown library types are placeholders (`include/types.h`).

## Better input
Run `ExportForRecompile.java` in Ghidra's Script Manager, after Analysis > One Shot >
Decompiler Parameter ID (this changes the project, so work on a copy). Then:

    python ghidra2c.py Export/functions -o out/Juiced --globals Export/globals.csv

The script has not been run in Ghidra yet.
