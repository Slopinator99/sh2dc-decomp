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
import apply_names

CAST = {"0x38": "s8", "0x30": "s16", "0x20": "s32"}


def byteoff(t):
    """m2c's `*(&D_X + (i * 0x34))` means a byte offset, but C scales it by the element size again"""
    return re.sub(r"\*\(&(D_[0-9A-F]{8}) \+ ", r"*(s32 *)((s8 *)&\1 + ", t)


def index4(t):
    """`*(&D_X + (E * 4))` on a 4-byte global is an array index: `(&D_X)[E]`"""
    return re.sub(r"\*\(&(D_[0-9A-F]{8}) \+ \((.+?) \* 4\)\)", r"(&\1)[\2]", t)


def leading(t, name):
    """m2c drops parameters the function never reads; if the list starts at argN, add arg0..argN-1"""
    d = re.search(r"^(.*\b%s)\(([^)]*)\) \{$" % name, t, flags=re.M)
    m = d and re.match(r"\s*[^,]*\barg(\d)\b", d.group(2))
    if not m or m.group(1) == "0":
        return t
    pre = "".join("s32 arg%d, " % i for i in range(int(m.group(1))))
    return t[:d.start()] + "%s(%s%s) {" % (d.group(1), pre, d.group(2)) + t[d.end():]


def unsigned(t):
    """m2c guesses signed bytes/halfwords for globals; a store of 0x80 then becomes -128"""
    return re.sub(r"^extern s(8|16) (D_[0-9A-F]{8})", r"extern u\1 \2", t, flags=re.M)


def ptrstep(t):
    """m2c writes a 4-byte step of an `s32 *` as `+= 4`, which C scales to 16 bytes"""
    ptrs = re.findall(r"^\s+(?:[su]32|int) \*(\w+);$", t, flags=re.M)
    for p in ptrs:
        t = re.sub(r"\b%s \+= 4;" % p, "%s += 1;" % p, t)
    return t


def variants(t, name):
    import passthru
    out = []
    for f in (byteoff, index4, unsigned, ptrstep):
        b = f(t)
        if b != t:
            out.append(b)
    b = leading(t, name)
    if b != t:
        out += [b] + [f(b) for f in (byteoff, index4) if f(b) != b] + passthru.variants(b, name)
    d = re.search(r"^.*\b%s\(([^)]*)\) \{$" % name, t, flags=re.M)
    if not d or not re.search(r"\b[su]64 arg\d", d.group(1)):
        return out
    sig = re.sub(r"\b[su]64 (arg\d)", r"s32 \1", d.group(0))
    body = t[d.end():]
    shifts = re.sub(r"\(\((arg\d) << (0x38|0x30|0x20)\) >> \2\)", lambda m: "(%s)%s" % (CAST[m.group(2)], m.group(1)), body)
    out += [t[:d.start()] + sig + shifts]
    if shifts != body:
        out.append(t[:d.start()] + sig + body)
    return out


def main():
    files = [Path(a) for a in sys.argv[1:]] or \
        sorted(Path("src/nonmatching").glob("func_*.c")) + sorted(Path("src/overlays_nonmatching").glob("*/func_*.c"))
    n = 0
    for c in files:
        t0 = c.read_text()
        for v in variants(t0, apply_names.c_name(t0, c.stem)):
            if B.verify(c.resolve(), v):
                ovl = c.parent.name if c.parent.parent.name == "overlays_nonmatching" else None
                if ovl:
                    (Path("src/overlays") / ovl / c.name).write_text(v)
                else:
                    import srcpaths
                    srcpaths.write(c.stem, v)
                c.unlink()
                n += 1
                print(c, "MATCHED", flush=True)
                break
    print("matched", n)


if __name__ == "__main__":
    main()
