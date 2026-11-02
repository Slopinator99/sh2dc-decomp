#!/usr/bin/env python3
"""Retry near-miss C files with 64-bit parameters narrowed to 32 bits.

m2c types arguments it sees sign-extended with dsll32/dsra32 pairs as s64 and writes the extension as shifts
(`(arg0 << 0x38) >> 0x38`). The original usually took an int and used a cast (`(s8)arg0`), which compiles to 32-bit
arithmetic (addiu, not daddiu). Results are kept only if they compile byte-identical with the exact size.

  narrow.py [FILE...]     default: every near-miss file
"""
import os, re, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / "tools"))
import perm_batch as B

CAST = {"0x38": "s8", "0x30": "s16", "0x20": "s32"}


def variants(t, name):
    d = re.search(r"^.*\b%s\(([^)]*)\) \{$" % name, t, flags=re.M)
    if not d or not re.search(r"\b[su]64 arg\d", d.group(1)):
        return []
    sig = re.sub(r"\b[su]64 (arg\d)", r"s32 \1", d.group(0))
    body = t[d.end():]
    shifts = re.sub(r"\(\((arg\d) << (0x38|0x30|0x20)\) >> \2\)", lambda m: "(%s)%s" % (CAST[m.group(2)], m.group(1)), body)
    out = [t[:d.start()] + sig + shifts]
    if shifts != body:
        out.append(t[:d.start()] + sig + body)
    return out


def main():
    files = [Path(a) for a in sys.argv[1:]] or \
        sorted(Path("src/nonmatching").glob("func_*.c")) + sorted(Path("src/overlays_nonmatching").glob("*/func_*.c"))
    n = 0
    for c in files:
        for v in variants(c.read_text(), c.stem):
            if B.verify(c.resolve(), v):
                ovl = c.parent.name if c.parent.parent.name == "overlays_nonmatching" else None
                dst = Path("src/overlays") / ovl if ovl else Path("src/main")
                (dst / c.name).write_text(v)
                c.unlink()
                n += 1
                print(c, "MATCHED", flush=True)
                break
    print("matched", n)


if __name__ == "__main__":
    main()
