#!/usr/bin/env python3
"""Write C for unmatched functions whose asm is one of a few trivial shapes (getters, setters, address-of, zeroing).

  tools/gen_simple.py            writes src/main/func_*.c for every new match candidate and lists their names
  tools/gen_simple.py --dry-run  only lists them

Shapes (all with an optional `jr $ra; nop` tail; plus argument-less call chains):
  global getter    lui $at,%hi(D); L $v0|$f0,%lo(D)($at)
  global setter    one or more: lui $at,%hi(D); S $a0|$f12|$zero,%lo(D)($at)
  address of       lui $v0,%hi(D); addiu $v0,$v0,%lo(D)
  field getter     L $v0|$f0,off($a0)
  field setter     one or more: S $a1|$f12|$zero,off($a0)   (value arg is the second parameter)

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


ARGREGS = ["a0", "a1", "a2", "a3", "t0", "t1", "t2", "t3"]
LOADS_G = {"lw": "int", "lbu": "unsigned char", "lb": "signed char", "lhu": "unsigned short", "lh": "short"}


def gen_call(name, b):
    """Frame 0x10 function made of argument setup, `jal F; nop` calls and an optional returned value.

    A tiny symbolic evaluator: every register holds a C expression (or None when clobbered); argument
    registers that are never written before a call are passed through from the function's own parameters.
    """
    saved = False
    if len(b) >= 8 and b[0] == "addiu $sp, $sp, -0x10" and b[1] == "sq $ra, 0x0($sp)" \
            and b[-4:] == ["lq $ra, 0x0($sp)", "addiu $sp, $sp, 0x10", "jr $ra", "nop"]:
        mid = b[2:-4]
    elif len(b) >= 10 and b[:3] == ["addiu $sp, $sp, -0x20", "sq $ra, 0x0($sp)", "sq $s0, 0x10($sp)"] \
            and b[-5:] == ["lq $ra, 0x0($sp)", "lq $s0, 0x10($sp)", "addiu $sp, $sp, 0x20", "jr $ra", "nop"]:
        mid = b[3:-5]
        saved = True
    elif len(b) >= 10 and b[:3] == ["addiu $sp, $sp, -0x20", "sq $ra, 0x10($sp)", "sq $s0, 0x0($sp)"] \
            and b[-5:] == ["lq $ra, 0x10($sp)", "lq $s0, 0x0($sp)", "addiu $sp, $sp, 0x20", "jr $ra", "nop"]:
        mid = b[3:-5]
        saved = True
    else:
        return None
    regs = {r: f"p{i}" for i, r in enumerate(ARGREGS)}  # initial parameters
    ntemps = 0
    fregs = {}
    written, used_params = set(), set()
    externs, protos, stmts = {}, {}, []
    hi = {}  # register -> symbol of a pending %hi
    calls = 0
    v0_call = None  # index into stmts of a call whose result is still in $v0

    def read(r):
        if r == "zero":
            return "0"
        v = regs.get(r)
        if v is None or isinstance(v, tuple):
            raise ValueError
        if r in ARGREGS and r not in written:
            used_params.add(ARGREGS.index(r))
        return v

    def put(r, expr):
        nonlocal v0_call
        regs[r] = expr
        written.add(r)
        if r == "v0":
            v0_call = None

    try:
        i = 0
        while i < len(mid):
            ins = mid[i]
            m = re.fullmatch(r"jal (func_\w+)", ins)
            ind = False
            if ins == "jalr $v0" and isinstance(regs.get("v0"), str) and regs["v0"].startswith("(void *)func_"):
                m = re.fullmatch(r"(func_\w+)", regs["v0"][8:])
                ind = True
            if m:
                if i + 1 >= len(mid) or mid[i + 1] != "nop":
                    return None
                f = ("*" if ind else "") + m.group(1)
                top = max([ARGREGS.index(r) for r in ARGREGS if r in written] + [-1])
                args = []
                for k in range(top + 1):
                    args.append(read(ARGREGS[k]))
                if any("@" in a for a in args):
                    return None
                ptypes = ["int"] * len(args)
                for k, a in enumerate(args):
                    if a.startswith("(void *)"):
                        ptypes[k] = "void *"
                if "f12" in fregs:
                    ptypes.insert(0, "float")
                    args.insert(0, fregs["f12"])
                proto = ptypes
                if f in protos and protos[f][0] != proto:
                    return None
                stmts.append(["call", f, args, proto])
                protos[f] = (proto, False)
                for r in ARGREGS + ["v1", "at"]:
                    regs[r] = None
                    written.discard(r)
                fregs = {}
                regs["v0"] = ("call", len(stmts) - 1)
                written.add("v0")
                v0_call = len(stmts) - 1
                i += 2
                continue
            m = re.fullmatch(r"addiu \$(\w+), \$zero, (-?0x[0-9A-F]+|-?\d+)", ins)
            if m:
                put(m.group(1), m.group(2)); i += 1; continue
            m = re.fullmatch(r"paddub \$(\w+), \$(\w+), \$zero", ins)
            if m:
                src = regs.get(m.group(2))
                if saved and m.group(1) == "s0" and isinstance(src, tuple):
                    # call result kept across later calls: assign it to a local
                    st = stmts[src[1]]
                    st.append("used")
                    st.append(f"t{ntemps}")
                    put("s0", f"t{ntemps}")
                    ntemps += 1
                else:
                    put(m.group(1), read(m.group(2)))
                i += 1; continue
            m = re.fullmatch(r"addiu \$(\w+), \$(\w+), (-?0x[0-9A-F]+|-?\d+)", ins)
            if m:
                src = regs.get(m.group(2))
                if isinstance(src, tuple):  # result of an earlier call plus a constant
                    stmts[src[1]].append("used")
                    put(m.group(1), f"@{src[1]}+{m.group(3)}")
                else:
                    put(m.group(1), f"{read(m.group(2))} + {m.group(3)}")
                i += 1; continue
            m = re.fullmatch(r"lui \$((?!at)\w+), %hi\(((?:D|func)_\w+)\)", ins)
            if m:
                hi[m.group(1)] = m.group(2); i += 1; continue
            m = re.fullmatch(r"addiu \$(\w+), \$(\w+), %lo\(((?:D|func)_\w+)\)", ins)
            if m and hi.get(m.group(2)) == m.group(3):
                sym = m.group(3)
                if sym.startswith("D_"):
                    externs[sym] = f"extern char {sym}[];\n"
                    put(m.group(1), f"(void *){sym}")
                else:
                    externs[sym] = f"extern void {sym}();\n"
                    put(m.group(1), f"(void *){sym}")
                i += 1; continue
            m = re.fullmatch(r"lui \$at, %hi\((D_\w+)\)", ins)
            if m and i + 1 < len(mid):
                m2 = re.fullmatch(rf"(l\w+) \$(\w+), %lo\({m.group(1)}\)\(\$at\)", mid[i + 1])
                if m2 and m2.group(1) in LOADS_G and m2.group(2) not in ("at",):
                    t = LOADS_G[m2.group(1)]
                    externs[m.group(1)] = f"extern {t} {m.group(1)};\n"
                    put(m2.group(2), m.group(1)); i += 2; continue
            m = re.fullmatch(r"lui \$(\w+), \((0x[0-9A-F]+) >> 16\)", ins)
            if m and i + 1 < len(mid):
                m2 = re.fullmatch(rf"mtc1 \${m.group(1)}, \$f12", mid[i + 1])
                if m2:
                    import struct
                    v = struct.unpack("<f", struct.pack("<I", int(m.group(2), 16)))[0]
                    fregs["f12"] = repr(v) + "f"
                    i += 2; continue
            return None
        # returned value
        ret = None
        if "v0" in written:
            v = regs["v0"]
            if isinstance(v, tuple):
                ret = None
            elif v is None:
                return None
            else:
                ret = v
        if not stmts and ret is None:
            return None
        out = "".join(externs.values())
        for f, (pt, _) in protos.items():
            if f.startswith("*"):
                continue
            rt = "int" if (ret is not None and "@" in ret) else "void"
            for s in stmts:
                if s[0] == "call" and s[1] == f and "used" in s:
                    rt = "int"
            out += f"extern {rt} {f}({', '.join(pt)});\n"
        nparams = max(used_params) + 1 if used_params else 0
        sig = ", ".join(f"int p{k}" for k in range(nparams)) or "void"
        rtype = "void" if ret is None else "void *" if ret.startswith("(void *)") else "int"
        body = ""
        def _t(s):
            x = s[-1]
            return x if isinstance(x, str) and x[0] == "t" and x[1:].isdigit() else None
        temps = [_t(s) for s in stmts if _t(s)]
        pre = []
        body = ""
        for idx, s in enumerate(stmts):
            if s[1].startswith("*"):
                # indirect call through an address constant: pin the order of global loads with locals
                args = []
                for a in s[2]:
                    if re.fullmatch(r"D_\w+", a) and "[]" not in externs.get(a, ""):
                        pre.append(f"    int v{idx}_{len(args)} = {a};\n")
                        a = f"v{idx}_{len(args)}"
                    args.append(a)
                pts = ", ".join(s[3])
                crt = "int" if (_t(s) or "used" in s or (ret is not None and f"@{idx}" in ret)) else "void"
                call = f"(({crt} (*)({pts}))" + s[1][1:] + f")({', '.join(args)})"
            else:
                call = f"{s[1]}({', '.join(s[2])})"
            if _t(s):
                body += f"    {s[-1]} = {call};\n"
            elif ret is not None and f"@{idx}" in ret:
                ret = ret.replace(f"@{idx}", call)
            else:
                body += f"    {call};\n"
        if ret is not None:
            body += f"    return {ret};\n"
        decls = "".join(f"    int {t};\n" for t in temps) + "".join(pre)
        return out + f"\n{rtype} {name}({sig}) {{\n" + decls + body + "}\n"
    except ValueError:
        return None


def generate(name, b):
    g = gen_call(name, b)
    if g:
        return g
    # call chain with no arguments: addiu sp; sq ra; (jal X; nop)+; lq ra; addiu sp; jr ra; nop
    if len(b) >= 8 and b[0] == "addiu $sp, $sp, -0x10" and b[1] == "sq $ra, 0x0($sp)" \
            and b[-4:] == ["lq $ra, 0x0($sp)", "addiu $sp, $sp, 0x10", "jr $ra", "nop"]:
        mid = b[2:-4]
        calls = []
        for i in range(0, len(mid), 2):
            m = re.fullmatch(r"jal (func_\w+)", mid[i]) if i + 1 < len(mid) and mid[i + 1] == "nop" else None
            if not m:
                calls = None
                break
            calls.append(m.group(1))
        if calls:
            decls = "".join(f"void {c}(void);\n" for c in dict.fromkeys(calls))
            return decls + f"\nvoid {name}(void) {{\n" + "".join(f"    {c}();\n" for c in calls) + "}\n"
    if b[-2:] == ["jr $ra", "nop"]:
        b = b[:-2]
    elif len(b) >= 2 and b[-2] == "jr $ra":
        b = b[:-2] + [b[-1]]  # instruction in the delay slot: the compiler schedules it there by itself
    if not b:
        return None
    # return a constant / identity / simple arithmetic on the first argument
    if len(b) == 1:
        m = re.fullmatch(r"addiu \$v0, \$zero, (-?0x[0-9A-F]+|-?\d+)", b[0])
        if m:
            return f"int {name}(void) {{\n    return {m.group(1)};\n}}\n"
        if b[0] == "paddub $v0, $a0, $zero":
            return f"int {name}(int a) {{\n    return a;\n}}\n"
    if b == ["addiu $v0, $a0, 0x800", "sll $v0, $v0, 4"]:
        return f"int {name}(int a) {{\n    return (a + 0x800) << 4;\n}}\n"
    if len(b) == 2:
        # field copy: lw v1,A(a0); sw v1,B(a0)
        m1 = re.fullmatch(r"lw \$v1, (-?0x[0-9A-F]+)\(\$a0\)", b[0])
        m2 = re.fullmatch(r"sw \$v1, (-?0x[0-9A-F]+)\(\$a0\)", b[1])
        if m1 and m2:
            return f'#include "common.h"\n\nvoid {name}(void *p) {{\n    S32(p, {m2.group(1)}) = S32(p, {m1.group(1)});\n}}\n'
        # getter through a pointer field: lw v0,A(a0); L v0,B(v0)
        m1 = re.fullmatch(r"lw \$v0, (-?0x[0-9A-F]+)\(\$a0\)", b[0])
        m2 = re.fullmatch(r"(l\w+) \$v0, (-?0x[0-9A-F]+)\(\$v0\)", b[1])
        if m1 and m2 and m2.group(1) in LOAD:
            t = LOAD[m2.group(1)]
            return (f'#include "common.h"\n\n{t} {name}(void *p) {{\n'
                    f'    return {ACC[t]}(PTR(p, {m1.group(1)}), {m2.group(2)});\n}}\n')
        # clear a field and return 1: sw zero,A(a0); addiu v0,zero,1
        m1 = re.fullmatch(r"sw \$zero, (-?0x[0-9A-F]+)\(\$a0\)", b[0])
        if m1 and b[1] == "addiu $v0, $zero, 0x1":
            return f'#include "common.h"\n\nint {name}(void *p) {{\n    S32(p, {m1.group(1)}) = 0;\n    return 1;\n}}\n'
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
        m = re.fullmatch(r"(s\w+) \$(a1|f12|zero), (-?0x[0-9A-F]+|-?\d+)\(\$a0\)", ins)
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
