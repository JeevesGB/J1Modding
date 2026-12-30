#!/usr/bin/env python3
"""Link every object from ghidra2c.py into one DLL.

Functions that failed to compile are pointed back at their address in the original program.
usage: python link.py out/Juiced
"""
import csv, re, subprocess, sys
from pathlib import Path

out = Path(sys.argv[1]).resolve()
address = {r["name"]: r["address"] for r in csv.DictReader(open(out / "report.csv"))}
objects = sorted(str(p.relative_to(out)) for p in (out / "obj").glob("*.o"))
(out / "objects.rsp").write_text("\n".join(objects))
cmd = ["i686-w64-mingw32-gcc", "-shared", "-o", "recompiled.dll", "@objects.rsp",
       "-Wl,--allow-multiple-definition", "-ld3d9", "-ldinput8", "-ldsound", "-lws2_32", "-lwinmm",
       "-lgdi32", "-lole32", "-lm"]
defs = []
for attempt in range(3):
    (out / "link.rsp").write_text("\n".join(defs))
    r = subprocess.run(cmd + (["@link.rsp"] if defs else []), cwd=out, capture_output=True, text=True)
    if r.returncode == 0:
        print(f"linked {len(objects)} objects; {len(defs)} symbols point into the original program")
        break
    missing = set(re.findall(r"undefined reference to `([^']+)'", r.stderr))
    new = []
    for sym in missing:
        base = re.sub(r"@\d+$", "", sym).lstrip("@_")
        for name in (sym, sym.lstrip("_"), base, "_" + base):
            m = re.search(r"_([0-9a-f]{8})$", name)
            if name in address or m:
                decorated = sym if sym.startswith("@") else "_" + sym.removeprefix("_")
                new.append(f"-Wl,--defsym={decorated}={'0x' + (address.get(name) or m[1])}")
                break
    if not set(new) - set(defs):
        print(f"link failed, {len(missing)} unresolved symbols, e.g. {sorted(missing)[:10]}")
        print(r.stderr[-1500:] if not missing else "")
        sys.exit(1)
    defs = sorted(set(defs) | set(new))
