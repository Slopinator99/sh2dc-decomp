#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
s32 func_001AED40(s32 arg0) {
    s32 temp_v0;

    temp_v0 = arg0 & 0xFFFF;
    switch (temp_v0) {
    case 0x100:
    case 0x101:
    case 0x102:
    case 0x103:
        return 0x110;
    case 0x105:
    case 0x106:
        return 0x120;
    case 0x104:
        return 0x1F4;
    case 0x107:
        return 0x1F4;
    case 0x108:
        return 0x1F4;
    case 0x200:
        return 0x110;
    case 0x201:
        return 0xE0;
    case 0x204:
        return 0x100;
    case 0x203:
        return 0x1F4;
    case 0x207:
        return 0x120;
    case 0x208:
        return 0x110;
    case 0x209:
        return 0x120;
    case 0x20A:
        return 0x1F4;
    case 0x20B:
        return 0x120;
    case 0x801:
        return 0x20;
    case 0x802:
        return 0x20;
    case 0x803:
        return 0x20;
    case 0x804:
        return 0x20;
    case 0x805:
        return 0x20;
    case 0x806:
        return 0x20;
    case 0x807:
        return 0x20;
    case 0x808:
        return 0x20;
#ifndef VERSION_2001
    case 0x809:
        return 0x20;
    case 0x80A:
        return 0x20;
#endif
    default:
        return 0x1F4;
    }
}
