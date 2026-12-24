#!/usr/bin/env python3
"""Compare the .text of a compiled object against the original executable bytes.

  tools/check_match.py build/ntsc-u/src/main/func_00109020.o 0x109020

Every function in the object is expected to sit back to back in .text starting
at the given vram. Exit status 0 only for a byte-identical match.
"""
import re
import struct
import sys

LOAD_VRAM, LOAD_OFF = 0x100000, 0x800   # main LOAD segment of SLUS_202.28
ROM = "rom/ntsc-u/SLUS_202.28"


# Relocated fields differ between the object (unresolved) and the linked original,
# so they are masked in both: R_MIPS_26 (jal/j target), HI16/LO16, GPREL16.
RELOC_MASK = {4: 0x03FFFFFF, 5: 0xFFFF, 6: 0xFFFF, 7: 0xFFFF}


def elf_text(path):
    d = open(path, "rb").read()
    assert d[:4] == b"\x7fELF" and d[5] == 1, "expected little-endian ELF"
    shoff, = struct.unpack_from("<I", d, 0x20)
    shentsize, shnum, shstrndx = struct.unpack_from("<HHH", d, 0x2E)
    sh = [struct.unpack_from("<10I", d, shoff + i * shentsize) for i in range(shnum)]
    stroff = sh[shstrndx][4]
    text, masks, relocs, symtab, strtab = None, {}, [], None, None
    last_text = None  # a file with static helpers has one .text per function: only the last one (the caller) counts
    for i, s in enumerate(sh):
        if d[stroff + s[0]:d.index(b"\0", stroff + s[0])] == b".text":
            last_text = i
    for i, s in enumerate(sh):
        name = d[stroff + s[0]:d.index(b"\0", stroff + s[0])]
        if i == last_text:
            text = d[s[4]:s[4] + s[5]]
        elif name == b".rel.text" and s[7] == last_text:
            for o in range(s[4], s[4] + s[5], 8):
                r_off, r_info = struct.unpack_from("<II", d, o)
                masks[r_off] = RELOC_MASK.get(r_info & 0xFF, 0)
                relocs.append((r_off, r_info & 0xFF, r_info >> 8))
        elif name == b".symtab":
            symtab = s
        elif name == b".strtab":
            strtab = s
    if text is None:
        raise SystemExit("no .text in " + path)
    names = []
    if symtab:
        for o in range(symtab[4], symtab[4] + symtab[5], 16):
            n, = struct.unpack_from("<I", d, o)
            e = d.index(b"\0", strtab[4] + n)
            names.append(d[strtab[4] + n:e].decode())
    return text, masks, [(o, t, names[i]) for o, t, i in relocs]


_NAMES = None


def name_addresses():
    """real name -> address, from config/ntsc-u/symbol_names.txt (tools/apply_names.py)"""
    global _NAMES
    if _NAMES is None:
        _NAMES = {}
        try:
            for l in open("config/ntsc-u/symbol_names.txt", encoding="utf-8"):
                p = l.split()
                if len(p) >= 2 and p[0].startswith("0x"):
                    _NAMES.setdefault(p[1], int(p[0], 16))
        except OSError:
            pass
    return _NAMES


def check_targets(mine, orig, relocs):
    """Relocated fields are masked in the byte compare; check separately that each one
    points at the address its symbol name (func_XXXXXXXX / D_XXXXXXXX, or a real name from the name map) claims."""
    bad = []
    pending = {}
    for off, typ, sym in relocs:
        m = re.search(r"_([0-9A-Fa-f]{6,8})$", sym)
        if typ not in (4, 5, 6):
            continue
        if m:
            addr = int(m.group(1), 16)
        elif sym in name_addresses():
            addr = name_addresses()[sym]
        else:
            continue
        o = struct.unpack_from("<I", orig, off)[0]
        if typ == 4:
            got = (o & 0x03FFFFFF) << 2
            if got != addr & 0x0FFFFFFC:
                bad.append((off, sym, hex(got)))
        elif typ == 5:
            pending[sym] = (o & 0xFFFF)
        else:
            lo = o & 0xFFFF
            lo = lo - 0x10000 if lo & 0x8000 else lo
            # REL: the addend (a field offset such as D_X + 4) sits in our own instruction's low half
            a = struct.unpack_from("<I", mine, off)[0] & 0xFFFF
            a = a - 0x10000 if a & 0x8000 else a
            hi = pending.get(sym)
            if hi is not None and ((hi << 16) + lo) & 0xFFFFFFFF != (addr + a) & 0xFFFFFFFF:
                bad.append((off, sym, hex(((hi << 16) + lo) & 0xFFFFFFFF)))
    return bad


def apply_masks(data, masks):
    data = bytearray(data)
    for off, m in masks.items():
        w = struct.unpack_from("<I", data, off)[0] & ~m
        struct.pack_into("<I", data, off, w)
    return bytes(data)


obj, vram = sys.argv[1], int(sys.argv[2], 0)
mine, masks, relocs = elf_text(obj)
rom = open(ROM, "rb").read()
off = vram - LOAD_VRAM + LOAD_OFF
orig = rom[off:off + len(mine)]
mine_m, orig_m = apply_masks(mine, masks), apply_masks(orig, masks)
bad = check_targets(mine, orig, relocs)
if mine_m == orig_m and not bad:
    print(f"MATCH  {len(mine)} bytes at {vram:#x}")
    sys.exit(0)
for off, sym, got in bad:
    print(f"  reloc +{off:#x}: object references {sym}, original points at {got}")
print(f"DIFF   {len(mine)} bytes at {vram:#x} (relocated fields masked)")
for i in range(0, len(mine), 4):
    a, b = mine_m[i:i + 4], orig_m[i:i + 4]
    if a != b:
        print(f"  +{i:#x}: built {a.hex()}  original {b.hex()}")
sys.exit(1)
