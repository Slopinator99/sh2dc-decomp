#!/usr/bin/env python3
"""asm_facts.py: facts read from the original instructions of one main-executable function, for draft fixers.

  python3 tools/asm_facts.py ADDR        (prints the facts for one function; run in WSL from the repo root)

insns(addr)  [(op, [operands])] of the NTSC-U original, disassembled with the decomp binutils
frame(ins)   stack frame size (from the first `addiu sp,sp,-N`), or 0
calls(ins)   one entry per jal/jalr, in order:
               target  jal target address (None for jalr)
               ints    {i: info} for the integer argument registers a0..a3, t0..t3 written since the previous call
               flts    {i: info} for $f12..$f19
             info is {"const": value or None, "wide": "s64" | "u64" | None, "param": K or None}; param is the
             index of the function's own argument when the register is a copy of it (through a saved sN); const is an int for integer
             registers and a float for float registers when the value is a constant built in the window
             (li/lui/ori/addiu/dsll chains, mtc1 of such a register, mtc1 zero).
"""
import re
import struct
import subprocess
import sys
import tempfile
import os
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
OBJDUMP = str(ROOT / "tools/binutils-mips-ps2-decompals/mips-ps2-decompals-objdump")
ROM = None
SIZES = None
INTS = ["a0", "a1", "a2", "a3", "t0", "t1", "t2", "t3"]
FLTS = ["$f%d" % i for i in range(12, 20)]
NODEST = re.compile(r"^(s[bhwdq]|swc1|sdc1|sqc2|b\w*|j|jr|jal|jalr|nop|sync|mult|multu|div|divu|mt(hi|lo)|c\.\w+\.s|bc1\w+|teq)$")


def _load():
    global ROM, SIZES
    if ROM is None:
        ROM = (ROOT / "rom/ntsc-u/SLUS_202.28").read_bytes()
        SIZES = {int(a, 16): int(s, 16) for a, s in re.findall(
            r"nonmatching func_([0-9A-F]{8}), (0x[0-9A-Fa-f]+)", (ROOT / "asm/ntsc-u/text.s").read_text())}


def disasm(raw):
    with tempfile.NamedTemporaryFile(suffix=".bin", delete=False) as f:
        f.write(raw)
    out = subprocess.run([OBJDUMP, "-b", "binary", "-m", "mips:5900", "-EL", "-D", "-z", f.name],
                         capture_output=True, text=True).stdout
    os.unlink(f.name)
    res = []
    for l in out.split("\n"):
        m = re.match(r"\s+[0-9a-f]+:\s+[0-9a-f]{8}\s+(\S+)\s*(.*)", l)
        if m:
            res.append((m.group(1), [o.strip() for o in m.group(2).split(",")] if m.group(2).strip() else []))
    return res


def insns(addr):
    _load()
    size = SIZES.get(addr)
    if not size:
        return []
    off = addr - 0x100000 + 0x800
    return disasm(ROM[off:off + size])


def frame(ins):
    for op, ops in ins[:4]:
        if op == "addiu" and ops[:2] == ["sp", "sp"] and ops[2].startswith("-"):
            return -int(ops[2], 0)
    return 0


def _num(s):
    try:
        return int(s, 0)
    except ValueError:
        return None


def saved_params(ins):
    """{callee-saved reg: argument index} for `move sX, aK` copies before the first call"""
    out = {}
    for op, ops in ins:
        if op in ("jal", "jalr"):
            break
        if op in ("paddub", "move", "daddu", "or", "addu") and len(ops) >= 2 and ops[1] in INTS \
                and ops[0].startswith("s") and ops[0] != "sp" and (len(ops) == 2 or ops[2] == "zero"):
            out[ops[0]] = INTS.index(ops[1])
    return out


def calls(ins):
    sp = saved_params(ins)
    src = {}           # arg reg -> parameter index it was copied from in this window
    out = []
    vals = {}          # reg -> int constant (64-bit aware)
    wide = {}          # reg -> "s64" / "u64"
    written = {}       # arg reg -> True since the last call
    fvals = {}
    i = 0
    while i < len(ins):
        op, ops = ins[i]
        if op in ("jal", "jalr"):
            # the delay slot runs before the call
            if i + 1 < len(ins):
                _track(ins[i + 1], sp, src)
                _step(ins[i + 1], vals, wide, written, fvals)
            ent = {"target": int(ops[0], 0) if op == "jal" else None, "ints": {}, "flts": {}}
            for k, r in enumerate(INTS):
                if r in written:
                    c = vals.get(r)
                    w = wide.get(r)
                    if w == "s64?":
                        w = None
                    if c is not None and not -0x80000000 <= c <= 0xFFFFFFFF:
                        w = "u64"
                    ent["ints"][k] = {"const": c, "wide": w, "param": src.get(r)}
            if not out:      # argument registers the first call leaves alone still hold the incoming arguments
                top = max(ent["ints"]) if ent["ints"] else -1
                for k in range(top):
                    if k not in ent["ints"]:
                        ent["ints"][k] = {"const": None, "wide": None, "param": k}
            for k, r in enumerate(FLTS):
                if r in written:
                    ent["flts"][k] = {"const": fvals.get(r), "wide": None}
            out.append(ent)
            vals, wide, written, fvals, src = {}, {}, {}, {}, {}
            i += 2
            continue
        _track(ins[i], sp, src)
        _step(ins[i], vals, wide, written, fvals)
        i += 1
    return out


def _track(insn, sp, src):
    op, ops = insn
    if not ops or NODEST.match(op) or ops[0] not in INTS:
        return
    if op in ("paddub", "move", "daddu", "or", "addu") and len(ops) >= 2 and ops[1] in sp             and (len(ops) == 2 or ops[2] == "zero"):
        src[ops[0]] = sp[ops[1]]
    else:
        src.pop(ops[0], None)


def _step(insn, vals, wide, written, fvals):
    op, ops = insn
    if not ops or NODEST.match(op):
        return
    d = ops[0]
    if d in INTS or d in FLTS:
        written[d] = True
    v = None
    if op == "li":
        v = _num(ops[1])
    elif op == "lui":
        v = (_num(ops[1]) or 0) << 16
    elif op in ("ori", "addiu", "daddiu") and len(ops) == 3:
        a = 0 if ops[1] == "zero" else vals.get(ops[1])
        k = _num(ops[2])
        if a is not None and k is not None:
            v = (a | k) if op == "ori" else a + k
    elif op in ("paddub", "move", "daddu", "or", "addu") and ops[1:] in (["zero", "zero"], ["zero"]):
        v = 0
    elif op in ("paddub", "move", "daddu", "or", "addu") and len(ops) >= 2 and ops[-1] == "zero" or op == "move":
        if ops[1] in vals:
            v = vals[ops[1]]
        if ops[1] in wide:
            wide[d] = wide[ops[1]]
    elif op in ("dsll", "dsll32") and len(ops) == 3:
        sh = (_num(ops[2]) or 0) + (32 if op == "dsll32" else 0)
        if ops[1] in vals:
            v = (vals[ops[1]] << sh) & 0xFFFFFFFFFFFFFFFF
            wide[d] = "u64"
        elif op == "dsll32" and sh == 32:
            wide[d] = "s64?"
    elif op == "dsra32" and ops[2] in ("0x0", "0") and wide.get(ops[1]) == "s64?":
        wide[d] = "s64"
    elif op == "mtc1" and len(ops) == 2:
        src = ops[0]
        dst = ops[1]
        if dst in FLTS:
            written[dst] = True
            iv = 0 if src == "zero" else vals.get(src)
            fvals[dst] = None if iv is None else struct.unpack("<f", struct.pack("<I", iv & 0xFFFFFFFF))[0]
        return
    if v is not None:
        vals[d] = v
    else:
        vals.pop(d, None)
    if d in FLTS:
        fvals.pop(d, None)
    if op not in ("dsll", "dsll32", "dsra32", "move", "paddub", "daddu", "or", "addu") and d in wide:
        wide.pop(d, None)


if __name__ == "__main__":
    a = int(sys.argv[1], 16)
    ins = insns(a)
    print("frame", frame(ins))
    for c in calls(ins):
        print("%s ints=%s flts=%s" % (hex(c["target"]) if c["target"] else "jalr", c["ints"], c["flts"]))
