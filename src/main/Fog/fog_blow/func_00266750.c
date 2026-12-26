/* fogSetBlowPoint (src/Fog/fog_blow.c, beta debug symbols, exact) */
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
extern M2C_UNK D_0039F5C0;
extern M2C_UNK D_0039F780;
extern M2C_UNK D_0039F8C0;
extern s16 D_0120E042;
extern s32 D_0120E044;
extern M2C_UNK *D_0120E048;
extern s32 D_0120E04C[];
extern s32 D_0120E08C;

void func_00266750(s32 arg0) {
    s32 var_a1;

    switch (arg0) {
    case 0x8E:
        D_0120E048 = &D_0039F5C0;
        D_0120E042 = 0xE;
        D_0120E08C = PAL(0x14, 0x10);
        break;
    case 0x8F:
        D_0120E048 = &D_0039F780;
        D_0120E042 = 0xA;
        D_0120E08C = PAL(0x1E, 0x19);
        break;
    case 0x90:
        D_0120E048 = &D_0039F8C0;
        D_0120E042 = 0x10;
        D_0120E08C = PAL(0x3C, 0x32);
        break;
    default:
        D_0120E042 = 0;
        break;
    }
    D_0120E044 = arg0;
    var_a1 = 0;
    while (var_a1 < 0x10) {
        *(&D_0120E04C[var_a1]) = 0;
        var_a1 += 1;
    }
}
