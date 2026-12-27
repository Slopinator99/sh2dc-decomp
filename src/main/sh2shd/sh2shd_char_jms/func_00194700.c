/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
s32 func_001948C0(s32); s32 func_00194BF0(s32); s32 func_00194A50(s32); s32 func_00194DB0(s32); s32 func_00194F30(s32); s32 func_00195430(s32); s32 func_00195000(s32); s32 func_00195100(s32); s32 func_00195290(s32);
s32 func_00194700(u16 kind, s32 skel) {
    switch (kind) {
    case 0x100: case 0x101: case 0x102: case 0x103: skel = func_001948C0(skel); break;
    case 0x105: 
#ifndef VERSION_2001
case 0x10E:
#endif
skel = func_00194BF0(skel); break;
    case 0x106: skel = func_00194A50(skel); break;
    case 0x200: skel = func_00194DB0(skel); break;
    case 0x201: skel = func_00194F30(skel); break;
    case 0x205: skel = func_00195430(skel); break;
    case 0x207: case 0x20B: skel = func_00195000(skel); break;
    case 0x208: skel = func_00195100(skel); break;
    case 0x209: skel = func_00195290(skel); break;
    default: return -1;
    }
    return skel;
}
