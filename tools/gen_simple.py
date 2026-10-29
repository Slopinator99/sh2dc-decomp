#!/usr/bin/env python3
"""Write C for unmatched functions whose asm is one of a few trivial shapes (getters, setters, address-of, zeroing).

  tools/gen_simple.py            writes src/main/func_*.c for every new match candidate and lists their names
  tools/gen_simple.py --dry-run  only lists them

Shapes (all with an optional `jr $ra; nop` tail):
  global getter    lui $at,%hi(D); L $v0|$f0,%lo(D)($at)
  global setter    one or more: lui $at,%hi(D); S $a0|$f12|$zero,%lo(D)($at)
  address of       lui $v0,%hi(D); addiu $v0,$v0,%lo(D)
  field getter     L $v0|$f0,off($a0)
  field setter     one or more: S $a1|$f13|$zero,off($a0)   (value arg is the second parameter)

The generated file is only a candidate: run `make diff` and delete the ones that do not match.
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
LOAD = {"lw": "int", "lbu": "unsigned char", "lb": "signed char", "lhu": "unsigned short", "lh": "short", "lwc1": "float"}
STORE = {"sw": "int", "sb": "char", "sh": "short", "swc1": "float"}
ACC = {"int": "S32", "unsigned char": "U8", "signed char": "S8", "unsigned short": "U16", "short": "S16", "char": "S8", "float": "F32"}


def split_function(lines):
    """Yield (name, [normalised instruction strings]) for every function in a splat .s file."""
    name, body = None, []
    for line in lines:
        m = re.match(r"glabel (func_\w+)", line)
        if m:
            name, body = m.group(1), []
        elif line.startswith("endlabel") and name:
            yield name, body
            name = None
        elif name:
            ins = re.sub(r"\s+", " ", re.sub(r"/\*.*?\*/\s*", "", line).strip())
            if ins:
                body.append(ins)


def generate(name, b):
    if b[-2:] == ["jr $ra", "nop"]:
        b = b[:-2]
    if not b:
        return None
    # global getter
    if len(b) == 2:
        m1 = re.fullmatch(r"lui \$at, %hi\((D_\w+)\)", b[0])
        m2 = re.fullmatch(r"(l\w+) \$(v0|f0), %lo\((D_\w+)\)\(\$at\)", b[1])
        if m1 and m2 and m2.group(1) in LOAD and m2.group(3) == m1.group(1):
            t = LOAD[m2.group(1)]
            return f"extern {t} {m1.group(1)};\n\n{t} {name}(void) {{\n    return {m1.group(1)};\n}}\n"
        m3 = re.fullmatch(r"lui \$v0, %hi\((D_\w+)\)", b[0])
        m4 = re.fullmatch(r"addiu \$v0, \$v0, %lo\((D_\w+)\)", b[1])
        if m3 and m4 and m3.group(1) == m4.group(1):
            return f"extern char {m3.group(1)}[];\n\nchar *{name}(void) {{\n    return {m3.group(1)};\n}}\n"
    # global setters (one or more)
    if len(b) % 2 == 0 and b and re.match(r"lui \$at, %hi\(D_", b[0]) and re.match(r"s\w+ ", b[1]):
        stores, decls, param = [], {}, None
        for i in range(0, len(b), 2):
            m1 = re.fullmatch(r"lui \$at, %hi\((D_\w+)\)", b[i])
            m2 = re.fullmatch(r"(s\w+) \$(a0|f12|zero), %lo\((D_\w+)\)\(\$at\)", b[i + 1])
            if not (m1 and m2 and m2.group(1) in STORE and m1.group(1) == m2.group(3)):
                return None
            t = STORE[m2.group(1)]
            if m2.group(2) != "zero":
                if param and param != (t, m2.group(2)):
                    return None
                param = (t, m2.group(2))
            decls[m1.group(1)] = t
            stores.append((m1.group(1), "0" if m2.group(2) == "zero" else "v"))
        if param and sum(1 for s in stores if s[1] == "v") != 1 and len(stores) > 1 and any(v == "v" for _, v in stores):
            pass  # same parameter stored to several globals is fine
        arg = f"{param[0]} v" if param else "void"
        out = "".join(f"extern {t} {d};\n" for d, t in decls.items())
        return out + f"\nvoid {name}({arg}) {{\n" + "".join(f"    {d} = {v};\n" for d, v in stores) + "}\n"
    # field getter
    if len(b) == 1:
        m = re.fullmatch(r"(l\w+) \$(v0|f0), (-?0x[0-9A-F]+|-?\d+)\(\$a0\)", b[0])
        if m and m.group(1) in LOAD:
            t = LOAD[m.group(1)]
            return f'#include "common.h"\n\n{t} {name}(void *p) {{\n    return {ACC[t]}(p, {m.group(3)});\n}}\n'
    # field setters
    stores, param = [], None
    for ins in b:
        m = re.fullmatch(r"(s\w+) \$(a1|f13|zero), (-?0x[0-9A-F]+|-?\d+)\(\$a0\)", ins)
        if not m or m.group(1) not in STORE:
            return None
        t = STORE[m.group(1)]
        if m.group(2) != "zero":
            if param and param != (t, m.group(2)):
                return None
            param = (t, m.group(2))
        stores.append((ACC[t], m.group(3), "0" if m.group(2) == "zero" else "v"))
    arg = f", {param[0]} v" if param else ""
    return (f'#include "common.h"\n\nvoid {name}(void *p{arg}) {{\n'
            + "".join(f"    {a}(p, {o}) = {v};\n" for a, o, v in stores) + "}\n")


def main():
    dry = "--dry-run" in sys.argv
    have = {p.stem for d in ("main", "nonmatching") for p in (ROOT / "src" / d).glob("func_*.c")}
    made = []
    for f in ("text.s", "text2.s"):
        for name, body in split_function((ROOT / "asm/ntsc-u" / f).read_text(errors="replace").splitlines()):
            if name in have:
                continue
            code = generate(name, body)
            if code:
                made.append(name)
                if not dry:
                    (ROOT / "src/main" / f"{name}.c").write_text(code)
    print(len(made), "candidates:", " ".join(made))


main()
