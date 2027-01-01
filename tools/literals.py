"""Post-pass for compiled objects: give every string literal a name, so that the link can place it.

The original linker put the strings of one source file together; ours has one object per function, so the strings of an
object lie apart in the original. Each anonymous literal becomes an undefined symbol L_<file>_<offset>, and the compiled
object is kept next to it as X.raw.o. tools/check_data.py reads the raw object, finds the address of every literal in a
version, and compares its bytes there; tools/link.py and tools/link_pal.py take the addresses from it. A literal that is
not proven has no address, and the link fails.

  literals.py X.o          (an object without literals stays as it is)
"""
import re
import struct
import sys
from pathlib import Path

HI, LO = 5, 6
TEXT = re.compile(rb"[\t\n\r\x07\x08\x1b\x20-\x7e\x80-\xfe]*\0")


def parse(d):
    shoff, = struct.unpack_from("<I", d, 0x20)
    n, strndx = struct.unpack_from("<HH", d, 0x30)
    sh = [list(struct.unpack_from("<10I", d, shoff + i * 40)) for i in range(n)]
    names = sh[strndx][4]
    sh = [s + [d[names + s[0]:d.index(b"\0", names + s[0])].decode()] for s in sh]
    st = next(i for i, s in enumerate(sh) if s[1] == 2)
    strs = sh[sh[st][6]][4]
    syms = []
    for o in range(sh[st][4], sh[st][4] + sh[st][5], 16):
        x = list(struct.unpack_from("<IIIBBH", d, o))
        syms.append(x + [d[strs + x[0]:d.index(b"\0", strs + x[0])].decode("latin-1")])
    return shoff, sh, st, syms


def s16(x):
    return (x & 0xFFFF) - ((x & 0x8000) << 1)


def pairs(d, sh, rel):
    """(symbol, addend, place of the low half, places of its high halves), a place being the offsets in the file of the
    instruction and of its relocation. A branch can have a copy of the high half in its delay slot."""
    hi, out = {}, []
    base = sh[rel[7]][4]
    for o in range(rel[4], rel[4] + rel[5], 8):
        off, info = struct.unpack_from("<II", d, o)
        if info & 255 == HI:
            last = hi.get(info >> 8)
            if last and not last[1]:
                last[0].append((base + off, o))
            else:
                hi[info >> 8] = [[(base + off, o)], False]  # places, a low half seen
        elif info & 255 == LO and info >> 8 in hi:
            high = hi[info >> 8]
            high[1] = True
            a = (struct.unpack_from("<H", d, high[0][0][0])[0] << 16) + s16(struct.unpack_from("<H", d, base + off)[0])
            out.append((info >> 8, a, (base + off, o), high[0]))
    return out


def literals(d, stem, parsed=None):
    """(section, offset) -> (name, size) for the anonymous strings of an object, and the references of gcc's"""
    _, sh, _, syms = parsed or parse(d)
    out, gcc = {}, {}
    ro = {i for i, s in enumerate(sh) if s[10] == ".rodata" and s[5]}
    fixed = {(s[7], struct.unpack_from("<I", d, o)[0]) for s in sh if s[1] == 9 and s[7] in ro for o in range(s[4], s[4] + s[5], 8)}

    def text(sec, off):
        m = TEXT.match(d, sh[sec][4] + off, sh[sec][4] + sh[sec][5])
        n = m and m.end() - m.start()
        return 0 if m and any(s == sec and off - 4 < o < off + n for s, o in fixed) else n
    for _, v, size, info, _, sec, name in syms:
        if sec in ro and info == 1 and re.fullmatch(r"@\d+", name) and not any(s == sec and v <= o < v + size for s, o in fixed):
            out[sec, v] = f"L_{stem}_{sec}_{v:X}", size
    if not any(s[6][:1] == "@" for s in syms) and any(s[6] == "gcc2_compiled." for s in syms):
        for s in sh:
            if s[1] == 9 and sh[s[7]][2] & 4:
                for i, a, low, high in pairs(d, sh, s):
                    sec = syms[i][5]
                    takes_address = d[low[0] + 3] >> 2 in (9, 25)  # addiu, daddiu; a load reads a number
                    if sec in ro and syms[i][3] & 15 == 3 and takes_address and (n := text(sec, a)):
                        gcc.setdefault((sec, a), []).append([low, *high])
                        out[sec, a] = f"L_{stem}_{sec}_{a:X}", n
    return out, gcc


def convert(d, stem):
    parsed = shoff, sh, st, syms = parse(d)
    lit, gcc = literals(d, stem, parsed)
    if not lit:
        return None
    d = bytearray(d)
    first = sh[st][7]
    new, index, names = [], {}, bytearray(d[sh[sh[st][6]][4]:sh[sh[st][6]][4] + sh[sh[st][6]][5]])
    own = {i: lit[s[5], s[1]][0] for i, s in enumerate(syms) if s[3] == 1 and (s[5], s[1]) in lit and s[6][:1] == "@"}
    for i, s in enumerate(syms[:first]):
        if i not in own:
            index[i] = len(new)
            new.append(s[:6])
    locals_ = len(new)
    at = {}
    for name in dict.fromkeys(n for n, _ in lit.values()):
        at[name] = len(new)
        new.append([len(names), 0, 0, 0x10, 0, 0])
        names += name.encode() + b"\0"
    for i, name in own.items():
        index[i] = at[name]
    for i, s in enumerate(syms[first:], first):
        index[i] = len(new)
        new.append(s[:6])
    left = set()  # relocations that have their new symbol
    for key, refs in gcc.items():
        for ref in refs:
            for place, r in ref:
                struct.pack_into("<H", d, place, 0)
                info, = struct.unpack_from("<I", d, r + 4)
                if r not in left:
                    struct.pack_into("<I", d, r + 4, at[lit[key][0]] << 8 | info & 255)
                elif info >> 8 != at[lit[key][0]]:
                    sys.exit(f"{stem}: one high half for two strings")
                left.add(r)
    used = set()
    for s in sh:
        if s[1] == 9:
            for o in range(s[4], s[4] + s[5], 8):
                info, = struct.unpack_from("<I", d, o + 4)
                if o not in left:
                    used.add(syms[info >> 8][5] if info >> 8 not in own else 0)
                    struct.pack_into("<I", d, o + 4, index[info >> 8] << 8 | info & 255)
                if sh[s[7]][10] == ".rodata":
                    used.add(s[7])
    for i, s in enumerate(sh):  # nothing but literals in it: the link has no use for it
        if s[10] == ".rodata" and i not in used:
            s[5] = 0
    d += bytes(-len(d) % 4)
    sh[st][4], sh[st][5], sh[st][7] = len(d), 16 * len(new), locals_
    d += b"".join(struct.pack("<IIIBBH", *s) for s in new)
    sh[sh[st][6]][4], sh[sh[st][6]][5] = len(d), len(names)
    d += names
    for i, s in enumerate(sh):
        struct.pack_into("<10I", d, shoff + i * 40, *s[:10])
    return bytes(d)


if __name__ == "__main__":
    for p in map(Path, sys.argv[1:]):
        raw = p.with_suffix(".raw.o")
        d = p.read_bytes()
        new = convert(d, p.stem)
        if new:
            raw.write_bytes(d)
            p.write_bytes(new)
        elif raw.exists():
            raw.unlink()
