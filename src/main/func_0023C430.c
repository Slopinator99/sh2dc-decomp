/* CFLAGS: -O2,p */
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
s32 func_001B8E10();
extern s8 D_003FFAAA;
extern s8 D_003FFAAB;
extern s32 D_011F5318;
extern s32 D_011F5320;

void func_0023C430(void) {
    s32 temp_v0;
    s8 var_v1;

    temp_v0 = func_001B8E10();
    switch (temp_v0) {
#ifndef VERSION_2001
    case 0xD5:
        D_011F5318 = 2;
#endif
        D_011F5320 = 0x46A21C00;
        D_003FFAAB = 0;
        break;
    case 0x1:
        D_011F5318 = 0;
        D_011F5320 = 0xC69C4000;
        D_003FFAAB = 0;
        break;
    case 0x24:
        D_011F5318 = 2;
        D_011F5320 = 0xC7C34D80;
        D_003FFAAB = 0;
        break;
    case 0x25:
    case 0x26:
        D_011F5318 = 1;
        D_011F5320 = 0;
        D_003FFAAB = 0;
        break;
    case 0x62:
        D_011F5318 = 1;
        D_011F5320 = 0;
        D_003FFAAB = 1;
        break;
    case 0x63:
    case 0x80:
    case 0x85:
    case 0x7A:
    case 0x7C:
    case 0x7E:
    case 0x82:
        D_011F5318 = 1;
        D_011F5320 = 0xC2C80000;
        D_003FFAAB = 1;
        break;
    case 0xB6:
    case 0xB7:
    case 0xAB:
    case 0xB9:
        D_011F5318 = -1;
        D_011F5320 = 0xC2C80000;
        D_003FFAAB = 1;
        break;
    default:
        D_011F5318 = -1;
        D_003FFAAB = 0;
        break;
    }
    if (D_011F5318 == -1) {
        var_v1 = 0;
    } else {
        var_v1 = 1;
    }
    D_003FFAAA = var_v1;
}
