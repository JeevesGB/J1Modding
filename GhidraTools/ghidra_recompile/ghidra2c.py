#!/usr/bin/env python3
"""Turn a folder of Ghidra per-function exports into C files that compile.

usage: python ghidra2c.py GhidraExports/Juiced.exe/functions -o out/Juiced
"""
import argparse, csv, os, re, subprocess, sys
from collections import Counter
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
CC = "i686-w64-mingw32-gcc"
FLAGS = ["-std=gnu11", "-w", "-fno-strict-aliasing", "-fno-builtin"]
ENV = dict(os.environ, LC_ALL="C")      # plain ASCII quotes in compiler messages
FILE_RE = re.compile(r"^([0-9a-fA-F]{8})_(.*)\.c$")
GLOBAL_RE = re.compile(r"\b(_?(?:DAT|UNK|FLOAT|DOUBLE|PTR|SUB|s|u|LAB|switchD)_\w*?_?([0-9a-f]{8}))\b")
KEYWORDS = set("if while for switch return sizeof do else case goto".split())


def sanitise(text):
    """Make Ghidra's C++ style names (A::B<C>, ~X, `scalar deleting') legal C."""
    text = re.sub(r"`([^'\n]*)'", lambda m: re.sub(r"\W", "_", m[1]), text)
    text = re.sub(r"\boperator(\s*)(new|delete)\b(\[\])?", lambda m: f"operator_{m[2]}{'_array' if m[3] else ''}", text)
    prev = None
    while prev != text:          # innermost template argument lists first
        prev = text
        text = re.sub(r"(?<=\w)<([\w :,*]*)>", lambda m: "_T_" + re.sub(r"\W+", "_", m[1]) + "_", text)
    text = re.sub(r"::\s*~", "__dtor_", text)
    return re.sub(r"(?<=\w)::(?=\w)", "__", text)


def split_body(text):
    """Return (signature, body) with comments removed."""
    text = re.sub(r"/\*.*?\*/", "", text, flags=re.S)
    text = re.sub(r"^\s*//.*$", "", text, flags=re.M)
    i = text.index("{")
    return " ".join(text[:i].split()), text[i:]


def load(folder):
    funcs, seen = [], Counter()
    for path in sorted(folder.glob("*.c")):
        m = FILE_RE.match(path.name)
        if not m:
            continue
        try:
            sig, body = split_body(sanitise(path.read_text("utf-8", "replace")))
            head = sig[:sig.index("(")].split()
            name = head[-1].lstrip("*")
            stars = "*" * (len(head[-1]) - len(name))
        except (ValueError, IndexError):
            continue
        ret = " ".join(w for w in head[:-1] if not w.startswith("__")) + stars
        conv = next((w for w in head[:-1] if w in ("__stdcall", "__fastcall", "__thiscall", "__cdecl")), "")
        funcs.append(dict(file=path.name, addr=int(m[1], 16), name=name, ret=ret or "int", conv=conv,
                          params=sig[sig.index("("):], sig=sig, body=body))
        seen[name] += 1
    for f in funcs:
        f["cname"] = f"{f['name']}_{f['addr']:08x}" if seen[f["name"]] > 1 or not re.fullmatch(r"[A-Za-z_]\w*", f["name"]) else f["name"]
        f["cname"] = re.sub(r"\W", "_", f["cname"])
    return funcs


def slices(body):
    """x._2_2_  ->  the 2 bytes of x at offset 2."""
    types = {"1": "uint8_t", "2": "uint16_t", "4": "uint32_t", "8": "uint64_t", "3": "uint32_t"}
    pat = re.compile(r"((?:[A-Za-z_]\w*)(?:(?:\.|->)(?!_\d)\w+|\[[^\[\]]*\])*)\._(\d+)_(\d+)_")
    return pat.sub(lambda m: f"(*({types.get(m[3], 'uint32_t')} *)((char *)&({m[1]}) + {m[2]}))", body)


KNOWN_TYPES = {}                  # address -> C type, filled from globals.csv
C_TYPES = {"float": "float", "double": "double", "byte": "byte", "char": "char", "short": "short",
           "ushort": "ushort", "int": "int", "uint": "uint", "long": "long", "dword": "dword",
           "word": "word", "undefined1": "undefined1", "undefined2": "undefined2",
           "undefined4": "undefined4", "undefined8": "undefined8"}


def load_types(path):
    """globals.csv written by ExportForRecompile.java."""
    with open(path, newline="", encoding="utf-8") as fh:
        for row in csv.DictReader(fh):
            typ = row["type"].strip()
            base = typ.rstrip(" *")
            if base in C_TYPES:
                KNOWN_TYPES[int(row["address"].split(":")[-1], 16)] = C_TYPES[base] + typ[len(base):]


def declare_global(name, addr, body):
    """Globals keep their original address, so the code only works inside the original process."""
    esc = re.escape(name)
    at = f"0x{int(addr, 16):08x}u"
    if name.startswith("s_"):
        return f"#define {name} ((char *){at})"
    if name.startswith("u_"):
        return f"#define {name} ((wchar_t *){at})"
    known = KNOWN_TYPES.get(int(addr, 16))
    if known and name.startswith(("DAT_", "_DAT_", "FLOAT_", "DOUBLE_")) and not re.search(rf"\b{esc}\s*[\[.]", body):
        return f"#define {name} (*({known} *){at})"
    if name.startswith(("LAB_", "switchD_")):
        return f"#define {name} (*(code *){at})"
    if re.search(rf"\b{esc}\s*\[", body):
        return f"#define {name} ((undefined1 *){at})"
    if re.search(rf"\(\*{esc}\)\(", body):
        return f"#define {name} (*(code **){at})"
    if re.search(rf"(?<![\w)\]] )(?<![\w)\]])\*{esc}\b|\b{esc}->", body):
        return f"#define {name} (*(undefined4 **){at})"
    if name.startswith("PTR_"):
        return f"#define {name} (*(void **){at})"
    # guess float when the global is used in floating point arithmetic
    for line in body.splitlines():
        if not re.search(rf"\*\)\({esc} [+-]", line) and re.search(rf"([*/+-] {esc}\b|\b{esc} [*/+<>=-])", line) and re.search(r"\d\.\d|\bfloat|\bfVar|\bparam_\d \*", line):
            return f"#define {name} (*(float *){at})"
    return f"#define {name} (*(undefined4 *){at})"


def declarations(f, by_name, style):
    body, decls, labels = f["body"], [], set(re.findall(r"^\s*(\w+):", f["body"], re.M))
    labels |= set(re.findall(r"\bgoto (\w+)", body))
    done = {f["cname"], f["name"]}
    for name, addr in sorted(set(GLOBAL_RE.findall(body))):
        if name not in labels and name not in by_name:
            decls.append(declare_global(name, addr, body))
            done.add(name)
    for name in sorted(set(re.findall(r"\b([A-Za-z_]\w*)\b", body))):
        if name in done or name in KEYWORDS:
            continue
        callee = by_name.get(name)
        if callee:
            done.add(name)
            params = "()"
            if style == "proto" and re.search(r"\b(float|double|char|short|byte|ushort|undefined1|undefined2)\b(?![\w ]*\*)", callee["params"]):
                params = callee["params"]
            ret = "undefined4" if callee["ret"] == "void" and style == "nonvoid" else callee["ret"]
            alias = f' __asm__("_{callee["cname"]}")' if callee["cname"] != name and not callee["conv"] else ""
            conv = callee["conv"]
            decls.append(f"extern {ret} {conv} {name}{params}{alias};")
        else:
            m = re.fullmatch(r"(?:thunk_)?(?:FUN|func_0x)_?([0-9a-f]{8})", name)
            if m:        # not in the export: call it where it lives in the original
                done.add(name)
                decls.append(f"#define {name} ((int (*)())0x{m[1]}u)")
    return decls


def render(f, by_name, style, extra, skip):
    body = slices(f["body"])
    body = re.sub(r"\bNAN\(", "NAN_(", body)
    regs = sorted(set(re.findall(r"\b((?:in|unaff|extraout)_[A-Z]\w*)\b", body)))
    note = f"/* {f['name']} at {f['addr']:08x} */\n"
    if regs:
        note += f"/* NOT EQUIVALENT: register values Ghidra could not recover: {', '.join(regs)} */\n"
    cname = f["cname"]
    if cname in skip:                       # this function itself clashes with a header
        cname = f"{cname}_{f['addr']:08x}"
    head = f"{f['ret']} {f['conv']} {cname}{f['params']}"
    decls = [d for d in declarations(f, by_name, style) + extra
             if not any(re.match(rf"extern\b.*\b{n}\(", d) for n in skip)]
    return note + '#include "ghidra.h"\n#include "types.h"\n' + "\n".join(decls) + f"\n\n{head}\n{body.strip()}\n", regs


def repair(errors, extra, body, style, skip):
    """Add declarations for whatever the compiler did not know. Returns True if anything changed."""
    added = False
    for ident, typ in re.findall(r"error: (?:'(\w+)' undeclared|unknown type name '(\w+)')", errors):
        name = ident or typ
        if typ:
            line = f"typedef int {name};"
        elif re.search(rf"\b{name}\s*\(", body):
            line = f"extern int {name}();"
        else:
            line = f"extern int {name};"
        if line not in extra:
            extra.append(line)
            added = True
    for name in re.findall(r"error: implicit declaration of function '(\w+)'", errors):
        if f"extern int {name}();" not in extra:
            extra.append(f"extern int {name}();")
            added = True
    # wrong argument count for a Win32 / CRT function: call through an untyped pointer
    for name in re.findall(r"error: too (?:few|many) arguments to function '(\w+)'", errors):
        line = f"#define {name}(...) ((int (WINAPI *)())(void *){name})(__VA_ARGS__)"
        if line not in extra:
            extra.append(line)
            added = True
    for name in re.findall(r"error: conflicting types for '(\w+)'", errors):
        if name not in skip:
            skip.add(name)
            added = True
    return added


def unknown_types(funcs, inc):
    """typedef every type name that neither ghidra.h nor the Windows headers know."""
    names = set()
    for f in funcs:
        names.update(re.findall(r"^\s+([A-Za-z_]\w*) \**\w+(?: ?\[\d+\])*;", f["body"], re.M))
        names.update(re.findall(r"[A-Za-z_]\w*(?= \**(?:\w+\b)?[,)])", f["params"]))
        names.update(re.findall(r"[A-Za-z_]\w*", f["ret"]))
    names -= KEYWORDS | {"void", "int", "char", "float", "double", "short", "long", "bool", "unsigned", "signed",
                         "struct", "union", "enum", "const"}
    names = sorted(names)
    probe = inc / "probe.c"
    probe.write_text('#include "ghidra.h"\n' + "".join(f"void p{i}(void) {{ {n} *x; }}\n" for i, n in enumerate(names)))
    r = subprocess.run([CC, *FLAGS, "-I", str(inc), "-fsyntax-only", str(probe)], capture_output=True, text=True, env=ENV)
    head = len('#include "ghidra.h"\n'.splitlines())
    bad = sorted({int(n) - head - 1 for n in re.findall(r"probe\.c:(\d+):\d+: error", r.stderr)})
    probe.unlink()
    (inc / "types.h").write_text("/* placeholders for library types: layouts are unknown */\n"
                                 + "".join(f"typedef int {names[i]};\n" for i in bad if 0 <= i < len(names)))


def build(f, by_name, out, pch):
    src, obj = out / "src" / (f["file"]), out / "obj" / (f["file"][:-2] + ".o")
    errors = ""
    for style in ("proto", "plain", "nonvoid"):
        extra, skip = [], set()
        for _ in range(6):
            text, regs = render(f, by_name, style, extra, skip)
            src.write_text(text)
            r = subprocess.run([CC, *FLAGS, "-I", str(pch), "-c", str(src), "-o", str(obj)],
                               capture_output=True, text=True, env=ENV)
            if r.returncode == 0:
                return f, "compiled_needs_registers" if regs else "compiled", ""
            errors = r.stderr
            if not repair(errors, extra, f["body"], style, skip):
                break
    first = next((l.split("error: ", 1)[1] for l in errors.splitlines() if "error: " in l), errors[:200])
    obj.unlink(missing_ok=True)
    return f, "failed", first


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("functions", type=Path)
    ap.add_argument("-o", "--out", type=Path, required=True)
    ap.add_argument("-j", "--jobs", type=int, default=4)
    ap.add_argument("--globals", type=Path, help="globals.csv from ExportForRecompile.java")
    ap.add_argument("--limit", type=int, help="only a sample of this many functions")
    args = ap.parse_args()
    if args.globals:
        load_types(args.globals)
    funcs = load(args.functions)
    by_name = {}
    for f in funcs:
        by_name.setdefault(f["name"], f)
    if args.limit:
        funcs = funcs[:: max(1, len(funcs) // args.limit)]
    out = args.out.resolve()
    for d in ("src", "obj", "include"):
        (out / d).mkdir(parents=True, exist_ok=True)
    inc = out / "include"
    (inc / "ghidra.h").write_text((HERE / "ghidra.h").read_text())
    subprocess.run([CC, *FLAGS, "-x", "c-header", str(inc / "ghidra.h"), "-o", str(inc / "ghidra.h.gch")], check=True)
    unknown_types(funcs, inc)
    with ThreadPoolExecutor(args.jobs) as pool:
        results = list(pool.map(lambda f: build(f, by_name, out, inc), funcs))
    with open(out / "report.csv", "w", newline="") as fh:
        w = csv.writer(fh)
        w.writerow(["address", "name", "status", "first_error"])
        w.writerows((f"{f['addr']:08x}", f["name"], s, e) for f, s, e in results)
    print(dict(Counter(s for _, s, _ in results)), "of", len(results))
    kinds = Counter(re.sub(r"'[^']*'", "X", e) for _, s, e in results if s == "failed")
    for k, n in kinds.most_common(12):
        print(f"{n:6}  {k}")


if __name__ == "__main__":
    main()
