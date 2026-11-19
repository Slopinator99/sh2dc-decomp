#!/usr/bin/env python3
"""Retry near-miss C files whose first arguments are only passed through to a call.

Some functions take arguments they never touch and hand them on unchanged (they stay in a0..a2), so the original
puts its own argument in a later register (`jal f; addiu a3,zero,64`). m2c sees no use of those registers and drops
them. This adds 1-3 leading parameters to a `(void)` function, prepends them to its calls, and keeps a result only
if it compiles byte-identical with the exact size.

  passthru.py [FILE...]     default: every near-miss file
"""
import os, re, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / "tools"))
import perm_batch as B
import apply_names

# calls: any identifier followed by "(" (real names or func_XXXXXXXX), except keywords and the M2C_ macros
CALL = re.compile(r"\b(?!(?:if|while|for|switch|return|sizeof|M2C_\w+)\b)([A-Za-z_]\w*)\(")


def variants(t, name):
    d = re.search(r"^(.*\b%s)\(void\) \{$" % name, t, flags=re.M)
    if not d:
        return variants_params(t, name)
    head, body = t[:d.start()], t[d.end():]
    callees = set(CALL.findall(body))
    if not callees:
        return []
    out = []
    for k in (1, 2, 3):
        ps = ["a%d" % i for i in range(k)]
        h = head
        for f in callees:   # the callee's prototype must accept the extra arguments
            h = re.sub(r"^(\S.*\b%s)\([^)]*\);$" % f, r"\1();", h, flags=re.M)
        b = CALL.sub(lambda m: m.group(0) + ", ".join(ps) + ", ", body)
        b = re.sub(r", \)", ")", b)
        out.append(h + "%s(%s) {" % (d.group(1), ", ".join("s32 " + p for p in ps)) + b)
    return out


def variants_params(t, name):
    """A function with parameters: one call at a time gets the function's own first k parameters prepended."""
    d = re.search(r"^.*\b%s\(([^)]*)\) \{$" % name, t, flags=re.M)
    if not d:
        return []
    found = [re.search(r"(\w+)$", p.strip()) for p in d.group(1).split(",") if p.strip()]
    if not all(found):  # varargs, array or function-pointer parameters
        return []
    params = [f.group(1) for f in found]
    head, body = t[:d.end()], t[d.end():]
    out = []
    for m in CALL.finditer(body):
        h = re.sub(r"^(\S.*\b%s)\([^)]*\);$" % m.group(1), r"\1();", t[:d.start()], flags=re.M) + t[d.start():d.end()]
        for k in range(1, min(3, len(params)) + 1):
            pre = ", ".join(params[:k]) + ", "
            b = body[:m.end()] + pre + body[m.end():]
            out.append(h + re.sub(r", \)", ")", b))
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
