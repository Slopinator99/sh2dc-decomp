#!/usr/bin/env python3
"""Write build/m2c_ctx.h: types known from matched C, for m2c's --context.

Function signatures come from the definitions of matched functions (src/main, mwcc and gcc). Global types come from the
extern declarations in matched files; when files disagree, the most common declaration wins. These compiled
byte-identical, so they are better guesses than m2c's defaults, but they are still guesses (an `int` may be a pointer).
"""
import re
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
TYPEDEFS = """typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
"""
SIG = re.compile(r"^((?:[a-zA-Z_][\w]*\s+)+\**\s*)(func_[0-9A-F]{8})\s*\(([^)]*)\)\s*\{", re.M)
EXT = re.compile(r"^extern ([^;(]*?)\b(D_[0-9A-F]{8})(\[[^\]]*\])?;$", re.M)
OK_TYPE = re.compile(r"^(?:(?:const|volatile|signed|unsigned|struct)\s+)*(?:void|char|short|int|long|float|double|[su](?:8|16|32|64)|f32|f64)(?:\s+(?:int|long))?\s*\**\s*$")


def main():
    sigs, exts = {}, defaultdict(Counter)
    for c in sorted((ROOT / "src/main").glob("func_*.c")):
        t = c.read_text()
        if "mode(TI)" in t:
            continue
        for m in SIG.finditer(t):
            ret, name, args = m.group(1).strip(), m.group(2), m.group(3).strip()
            if ret.startswith("asm") or "M2C" in args or "M2C" in ret or "..." in args:
                continue
            if all(OK_TYPE.match(re.sub(r"\barg\d+$|\b\w+$", "", a.strip()) or "void") for a in args.split(",")) and OK_TYPE.match(ret):
                sigs[name] = "%s %s(%s);" % (ret, name, args or "void")
        for m in EXT.finditer(t):
            ty = m.group(1).strip()
            if OK_TYPE.match(ty):
                exts[m.group(2)]["extern %s %s%s;" % (ty, m.group(2), m.group(3) or "")] += 1
    out = [TYPEDEFS]
    out += [sigs[k] for k in sorted(sigs)]
    out += [v.most_common(1)[0][0] for k, v in sorted(exts.items())]
    (ROOT / "build/m2c_ctx.h").write_text("\n".join(out) + "\n")
    print(len(sigs), "signatures,", len(exts), "globals")


if __name__ == "__main__":
    main()
