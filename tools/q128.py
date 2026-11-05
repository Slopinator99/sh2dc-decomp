#!/usr/bin/env python3
"""Retry near-miss C files with 128-bit (lq/sq) accesses.

m2c writes PS2 quadword accesses as `long long`. The original code reaches such globals through a cast to a 128-bit type
from a plain declaration (`extern s32 D_X[]; *(u128 *)D_X = 0;`); declaring the global itself as 128-bit makes mwcc fold
%lo into the sq instead of building the address with lui+addiu. This tries those rewrites and keeps only results that
compile byte-identical with the exact size.

  q128.py [--install] [--park] [FILE...]     default: every near-miss file
"""
import os, re, sys, tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / "tools"))
import perm_batch as B
import permute as P
import triage as T
from dedupe import flags_of

U128 = "typedef int u128 __attribute__((mode(TI)));\n"
T64 = r"(?:unsigned long long|long long|M2C_UNK64|[su]64)"


def add_typedef(t):
    m = re.match(r"/\*.*?\*/\n", t)
    k = m.end() if m else 0
    return t[:k] + U128 + t[k:]


def globals_cast(t):
    names = re.findall(r"^extern %s (D_[0-9A-F]{8});$" % T64, t, flags=re.M)
    for n in names:
        t = re.sub(r"^extern %s %s;$" % (T64, n), "extern s32 %s[];" % n, t, flags=re.M)
        t = re.sub(r"&%s\b" % n, "((u128 *)%s)" % n, t)
        t = re.sub(r"(?<![\w*])%s\b(?!\[\];)" % n, "(*(u128 *)%s)" % n, t)
    return t, bool(names)


def types(t):
    head, sep, body = t.partition("\n#define NULL ((void *)0)\n")
    if not sep:
        head, body = "", t
    return head + sep + re.sub(r"\b%s\b" % T64, "u128", body)


def variants(t):
    t = add_typedef(t)
    g, has = globals_cast(t)
    out = [g, types(g)] if has else []
    out.append(types(t))
    return out


def main():
    files = [Path(a) for a in sys.argv[1:] if a.endswith(".c")] or \
        sorted(Path("src/nonmatching").glob("func_*.c")) + sorted(Path("src/overlays_nonmatching").glob("*/func_*.c"))
    tmp, n, better = Path(tempfile.mkdtemp()), 0, 0
    for c in files:
        t = c.read_text()
        if not re.search(T64, t):
            continue
        base = score(c, t, tmp)
        best = None
        for v in variants(t):
            s = score(c, v, tmp)
            if s is not None and (best is None or s < best[0]):
                best = (s, v)
            if B.verify(c.resolve(), v):
                n += 1
                print(c, "MATCHED", flush=True)
                if "--install" in sys.argv:
                    ovl = c.parent.name if c.parent.parent.name == "overlays_nonmatching" else None
                    if ovl:
                        (Path("src/overlays") / ovl / c.name).write_text(v)
                    else:
                        import srcpaths
                        srcpaths.write(c.stem, v)
                    c.unlink()
                break
        else:
            # --park: keep the rewrite as the near-miss when it is closer, for decomp-permuter to finish
            if best and base is not None and best[0] < base:
                better += 1
                print(c, "better", base, "->", best[0], flush=True)
                if "--park" in sys.argv:
                    c.write_text(best[1])
    print("matched", n, "improved", better)


def score(c, text, tmp):
    rom, vram, off = T.target(c)
    P.ROM, P.LOAD_VRAM, P.LOAD_OFF = rom, vram, off
    o = P.compile_src(text, flags_of(text), tmp)
    return P.score(o, int(c.stem[5:], 16)) if o else None


if __name__ == "__main__":
    main()
