/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
s32 func_0011EED0(u16 id) {
    u16 r;

    switch (id) {
    case 0x100:
    case 0x101:
        r = 0x210;
        break;
    case 0x105:
        r = 0x1D0;
        break;
    case 0x10B:
        r = 0x46;
        break;
    case 0x106:
        r = 0x3A0;
        break;
    case 0x108:
        r = 0x32C;
        break;
    case 0x107:
        r = 0x3B8;
        break;
    case 0x104:
        r = 0x468;
        break;
    case 0x109:
        r = 0x404;
        break;
    case 0x10A:
        r = 0x3B8;
        break;
    case 0x10D:
        r = 0x190;
        break;
#ifndef VERSION_2001
    case 0x10E:
        r = 0x1D0;
        break;
#endif
    case 0x200:
        r = 0x184;
        break;
    case 0x201:
        r = 0xE4;
        break;
    case 0x202:
        r = 0x11A;
        break;
    case 0x208:
    case 0x20E:
    case 0x210:
    case 0x20F:
        r = 0x240;
        break;
    case 0x207:
    case 0x20B:
        r = 0x184;
        break;
    case 0x203:
        r = 0xCE;
        break;
    case 0x204:
        r = 0x17E;
        break;
    case 0x205:
        r = 0x1C4;
        break;
    case 0x206:
        r = 0x23A;
        break;
    case 0x209:
        r = 0x210;
        break;
    case 0x20A:
        r = 0xC8;
        break;
    case 0x400:
        r = 0x98;
        break;
    case 0x401:
        r = 0x10E;
        break;
    case 0x801:
        r = 0x22;
        break;
    case 0x802:
        r = 0x22;
        break;
    case 0x803:
        r = 0x22;
        break;
    case 0x805:
        r = 0x22;
        break;
    case 0x806:
        r = 0x22;
        break;
    case 0x804:
        r = 0x22;
        break;
    case 0x807:
        r = 0x22;
        break;
    case 0x808:
        r = 0x22;
        break;
#ifndef VERSION_2001
    case 0x809:
        r = 0x22;
        break;
    case 0x80A:
        r = 0x22;
        break;
#endif
    case 0x40B:
        r = 0x28;
        break;
    case 0x421:
        r = 0x6A;
        break;
    case 0x408:
        r = 0x5E;
        break;
    case 0x42E:
        r = 0x16;
        break;
    default:
        r = 0;
        break;
    }
    return r;
}
