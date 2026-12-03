#!/usr/bin/env python3
"""Per-function m2c context from the matched functions of the same original source file.

  tools/file_ctx.py ADDR [OUT]     write the context for func_ADDR (default build/file_ctx/func_ADDR.h)

The name map (config/ntsc-u/symbol_names.txt) gives each function's original source file. The matched C files of the
other functions from that file compiled byte-identical, so their struct layouts (alignment attributes included),
extern declarations and prototypes are proven, unlike the debug dump's types (no offsets, no alignment). The context
is their declarations, first definition of each name wins, plus the prototypes and externs of build/m2c_ctx.h that
only use basic types or types defined here. Used by tools/m2c_batch.py --file-ctx.
"""
import re, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import srcpaths  # noqa: E402

BASIC = {"void", "char", "short", "int", "long", "float", "double", "signed", "unsigned", "const", "volatile",
         "struct", "union", "enum", "s8", "u8", "s16", "u16", "s32", "u32", "s64", "u64", "f32", "f64", "Q128"}
PRELUDE_NAMES = BASIC | {"M2C_UNK", "M2C_UNK8", "M2C_UNK16", "M2C_UNK32", "M2C_UNK64", "u128"}
_cache = {}


def _names():
    if "names" not in _cache:
        n, real = {}, {}
        for l in open(ROOT / "config/ntsc-u/symbol_names.txt", encoding="utf-8"):
            m = re.match(r"0x([0-9A-F]{8}) (\S+) (\S+)(?: (\S+))?", l)
            if not m:
                continue
            if m.group(4) == "global":
                real.setdefault(m.group(2), "D_" + m.group(1))
            else:
                n["func_" + m.group(1)] = (m.group(2), m.group(3))
                real.setdefault(m.group(2), "func_" + m.group(1))
        _cache["names"], _cache["real"] = n, real
        by = {}
        for f, (_, s) in n.items():
            by.setdefault(s, []).append(f)
        _cache["byfile"] = by
    return _cache["names"], _cache["byfile"]


def top_decls(text):
    """Top-level declarations of a C file, in order: (kind, name, text). Kinds: type, extern, proto."""
    out = []
    # drop function bodies and preprocessor lines
    body = re.sub(r"/\*.*?\*/|//[^\n]*", "", text, flags=re.S)
    body = re.sub(r"^#.*$", "", body, flags=re.M)
    depth, cur, i = 0, [], 0
    stmts = []
    while i < len(body):
        ch = body[i]
        if ch == "{":
            depth += 1
        elif ch == "}":
            depth -= 1
        cur.append(ch)
        if depth == 0 and ch == "}":
            # a type definition goes on to its ';'; anything else closed by '}' here is a function definition
            if not "".join(cur).strip().startswith(("typedef", "struct", "union", "enum")):
                cur = []
        elif depth == 0 and ch == ";":
            s = "".join(cur).strip()
            cur = []
            if s:
                stmts.append(s)
        i += 1
    for s in stmts:
        s1 = re.sub(r"\s+", " ", s)
        if s1.startswith("typedef"):
            m = re.search(r"(\w+)\s*(?:\[[^\]]*\])*\s*;$", s1) or re.search(r"\(\s*\*\s*(\w+)\s*\)", s1)
            names = re.findall(r"\b(\w+)\s*(?=[;,])", s1.split("}")[-1]) if "}" in s1 else ([m.group(1)] if m else [])
            for nm in names or ([m.group(1)] if m else []):
                if nm not in PRELUDE_NAMES:
                    out.append(("type", nm, s))
                break
        elif re.match(r"(struct|union|enum) \w+ ?\{", s1):
            out.append(("type", "struct " + re.match(r"\w+ (\w+)", s1).group(1), s))
        elif s1.startswith("extern"):
            for nm in re.findall(r"\b(D_[0-9A-F]{8}|\w+)\s*(?:\[[^\]]*\])*\s*(?=[,;])", s1):
                out.append(("extern", nm, s))
                break
        elif re.search(r"\b(func_[0-9A-F]{8}|\w+)\s*\([^;]*\)\s*;$", s1) and "=" not in s1:
            nm = re.search(r"\b(\w+)\s*\(", s1).group(1)
            out.append(("proto", nm, s))
    return out


def build(addr):
    """Context text for func_ADDR, or None when no matched sibling defines types."""
    names, byfile = _names()
    f = "func_%s" % addr
    if f not in names:
        return None
    paths = srcpaths.matched()
    sibs = [g for g in byfile.get(names[f][1], []) if g in paths and g != f]
    if not sibs:
        return None
    seen, decls, has_type = set(), [], False
    target = int(addr, 16)
    # nearest siblings first: neighbours in the file share the most types
    for g in sorted(sibs, key=lambda g: abs(int(g[5:], 16) - target)):
        for kind, nm, s in top_decls(paths[g].read_text(errors="replace")):
            if kind in ("proto", "extern") and nm in _cache["real"]:
                # m2c sees func_/D_ names: real names from matched files are renamed back
                s = re.sub(r"\b%s\b" % re.escape(nm), _cache["real"][nm], s)
                nm = _cache["real"][nm]
            if nm in seen or nm == f:
                continue
            if kind == "proto" and re.search(r"\bM2C_\w+", s):
                continue
            seen.add(nm)
            decls.append(s)
            has_type |= kind == "type"
    if not has_type:
        return None
    known = set(BASIC) | {n for n in seen if not n.startswith("struct ")}
    ctx = ROOT / "build/m2c_ctx.h"
    extra = []
    if ctx.exists():
        for l in ctx.read_text().split("\n"):
            m = re.match(r"^(?:extern .*?\b(D_[0-9A-F]{8})|.*?\b(func_[0-9A-F]{8})\s*\()", l)
            if not m or (m.group(1) or m.group(2)) in seen:
                continue
            words = set(re.findall(r"[A-Za-z_]\w*", re.sub(r"\b(?:func|D)_[0-9A-F]{8}\b", "", l))) - {"extern"}
            # parameter names are allowed: keep a line when every word but the last of each parameter is known
            params = re.findall(r"\(([^)]*)\)", l)
            pnames = {p.strip().split()[-1].strip("*") for p in params[0].split(",")} if params and params[0].strip() \
                and params[0].strip() != "void" else set()
            if words - known - pnames:
                continue
            extra.append(l)
    return "\n".join(decls) + "\n" + "\n".join(extra) + "\n"


def main():
    a = sys.argv[1]
    t = build(a)
    if t is None:
        print("no context for", a)
        return
    out = Path(sys.argv[2]) if len(sys.argv) > 2 else ROOT / "build/file_ctx" / ("func_%s.h" % a)
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text(t)
    print(out, len(t.split("\n")), "lines")


if __name__ == "__main__":
    main()
