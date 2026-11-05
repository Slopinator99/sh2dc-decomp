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


INS = re.compile(r"/\*.*?\*/\s+(\w[\w.]*)\s+(.*)")
NOT_DEST = re.compile(r"^(s[bhwdq]|swc1|sdc1|b\w*|j\w*|mtc1|ctc1|sync|syscall|nop)$")


def float_first():
    """Callees that get $f12 set right before the call take a float first argument; m2c otherwise counts the
    float as a trailing int argument. Integer argument count = highest $aN written before the call + 1."""
    seen = {}
    for p in [ROOT / "asm/ntsc-u/text.s", *sorted((ROOT / "asm/ntsc-u/overlays").glob("*/text.s"))]:
        f12, top = False, -1
        for l in p.read_text().split("\n"):
            m = INS.match(l.strip())
            if not m:
                continue
            op, args = m.group(1), m.group(2)
            if op in ("jal", "jalr"):
                if op == "jal" and f12:
                    name = args.strip()
                    seen[name] = min(seen.get(name, 3), top)
                f12, top = False, -1
                continue
            dest = args.split(",")[0].strip()
            if op == "mtc1" and args.split(",")[1].strip() == "$f12":
                f12 = True
            elif dest == "$f12":
                f12 = True
            elif not NOT_DEST.match(op) and re.fullmatch(r"\$a[0-3]", dest):
                top = max(top, int(dest[2]))
    return {k: "s32 %s(f32%s);" % (k, ", s32" * (n + 1)) for k, n in seen.items()}


def dump_sigs(types):
    """Real signatures from the debug-symbol dump for functions tools/sym_import.py mapped (build/sym_map.txt), under
    our func_XXXXXXXX names. Types the generated header does not define become void * (pointers) or s32."""
    known = set(re.findall(r"\b(\w+);$", types, flags=re.M)) | set(re.findall(r"^typedef \w+ \w+ (\w+);", types, flags=re.M))
    known |= {"void", "char", "short", "int", "long", "float", "double", "signed", "unsigned", "Q128"}
    out = {}
    p = ROOT / "build/sym_map.txt"
    if not p.exists():
        return out
    for l in p.read_text(encoding="utf-8").split("\n"):
        if not l:
            continue
        addr, name, _, _, _, sig = l.split(" ", 5)
        if re.search(r"::|&|<(?!unknown)", sig) or sig.count("(") > 1 or "[" in sig.split("(")[0]:   # C++ syntax, function-pointer params, array returns
            continue
        sig = sig.replace("<unknown fundamental type (0xa510)>", "Q128")
        sig = re.sub(r"\blong\b(?!\s+(?:long|double))", "long long", sig)
        sig = re.sub(r"\blong long long\b", "long long", sig)
        head, _, rest = sig.partition("(")
        params = rest.rsplit(")", 1)[0]

        def fix(decl):
            decl = decl.strip()
            words = re.findall(r"[A-Za-z_]\w*", decl)
            if all(w in known or w in ("const", "volatile", "struct", "union", "enum") for w in words[:-1] or words):
                return decl
            return ("void *" if "*" in decl else "s32 ") + (words[-1] if len(words) > 1 else "")
        ps = ", ".join(fix(x) for x in params.split(",")) if params.strip() else "void"
        ret = fix(head.rsplit(name, 1)[0] + " x").rsplit(" ", 1)[0].strip() or "void"
        out["func_" + addr] = "%s func_%s(%s);" % (ret, addr, ps)
    return out


def main():
    sigs, exts = {}, defaultdict(Counter)
    for c in sorted((ROOT / "src/main").rglob("func_*.c")):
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
    types = ""
    if (ROOT / "build/sh2_types_m2c.h").exists():
        types = (ROOT / "build/sh2_types_m2c.h").read_text(encoding="utf-8")
        sigs.update(dump_sigs(types))
    # overlays call main functions without the zero padding (func_198B10 for func_00198B10)
    for k in list(sigs):
        short = "func_" + k[5:].lstrip("0")
        if short != k and short not in sigs:
            sigs[short] = sigs[k].replace(k + "(", short + "(", 1)
    for k, v in float_first().items():
        sigs.setdefault(k, v)
    ext = {k: v.most_common(1)[0][0] for k, v in exts.items()}
    if types and (ROOT / "build/glob_map.txt").exists():
        # globals mapped by tools/glob_import.py: the dump's type replaces the one guessed from matched code
        for l in (ROOT / "build/glob_map.txt").read_text(encoding="utf-8").split("\n"):
            m = re.match(r"(D_[0-9A-F]{8}) \w+ (.+?)((?:\[\d*\])*)$", l)
            if not m or "_anon" in m.group(2):
                continue
            ty = re.sub(r"\blong\b(?!\s+(?:long|double))", "long long", m.group(2))
            ty = ty.replace("<unknown fundamental type (0xa510)>", "Q128")
            dims = re.sub(r"\[0\]", "[]", m.group(3))
            ext[m.group(1)] = "extern %s %s%s;" % (ty, m.group(1), dims)
    out = [TYPEDEFS, types]
    out += [sigs[k] for k in sorted(sigs)]
    out += [ext[k] for k in sorted(ext)]
    (ROOT / "build/m2c_ctx.h").write_text("\n".join(out) + "\n")
    print(len(sigs), "signatures,", len(exts), "globals")


if __name__ == "__main__":
    main()
