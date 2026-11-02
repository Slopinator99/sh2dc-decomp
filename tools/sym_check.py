#!/usr/bin/env python3
"""Check build/sym_map.txt against the code: a function must not read argument registers beyond its parameter count.

For each mapped function, the integer parameters in the dump's signature give N (floats go in $f12.., not counted);
the retail asm is scanned in order for reads of $a0..$a3 before they are written. Reading $aK with K >= N contradicts
the mapping. Prints the agreement per mapping kind and writes build/sym_bad.txt.
"""
import re
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
INS = re.compile(r"/\*.*?\*/\s+(\w[\w.]*)\s*(.*)")
WRITE_FIRST = re.compile(r"^(?!s[bhwdq]$|swc1$|sdc1$|b\w*$|j$|jr$|jalr?$|mtc1$|sync$|syscall$|nop$)")


def asm_bodies():
    t = (ROOT / "asm/ntsc-u/text.s").read_text()
    out = {}
    for m in re.finditer(r"nonmatching func_([0-9A-F]{8}), 0x[0-9A-Fa-f]+\n", t):
        e = t.find("endlabel func_" + m.group(1), m.end())
        out[m.group(1)] = [INS.match(l.strip()).groups() for l in t[m.end():e].split("\n") if INS.match(l.strip())]
    return out


def reads_before_write(ins):
    """argument registers read before written, up to the first call or branch (straight-line prologue only)"""
    written, read = set(), set()
    for op, args in ins:
        regs = [r.strip("() ") for r in re.split(r"[,()]", args) if r.strip("() ")]
        if op.startswith(("b", "j")):
            for r in regs:
                if re.fullmatch(r"\$a[0-3]", r) and r not in written:
                    read.add(r)
            break
        srcs = regs[1:] if WRITE_FIRST.match(op) else regs
        for r in srcs:
            if re.fullmatch(r"\$a[0-3]", r) and r not in written:
                read.add(r)
        if WRITE_FIRST.match(op) and regs and re.fullmatch(r"\$a[0-3]", regs[0]):
            written.add(regs[0])
    return {int(r[2]) for r in read}


def int_params(sig):
    inner = sig[sig.index("(") + 1:sig.rindex(")")].strip()
    if not inner or inner == "void":
        return 0
    return sum(1 for p in inner.split(",") if not re.search(r"\b(float|double)\b", p) or "*" in p)


def main():
    bodies = asm_bodies()
    ok, bad = Counter(), Counter()
    out = []
    for l in (ROOT / "build/sym_map.txt").read_text(encoding="utf-8").split("\n"):
        if not l:
            continue
        addr, name, _, how, _, sig = l.split(" ", 5)
        n = int_params(sig)
        r = reads_before_write(bodies.get(addr, []))
        if r and max(r) >= n:
            bad[how] += 1
            out.append("%s %s reads a%d, signature has %d int params: %s" % (addr, name, max(r), n, sig))
        else:
            ok[how] += 1
    for k in sorted(set(ok) | set(bad)):
        print("%-6s ok %4d  contradicted %4d" % (k, ok[k], bad[k]))
    (ROOT / "build/sym_bad.txt").write_text("\n".join(out) + "\n", encoding="utf-8")


if __name__ == "__main__":
    main()
