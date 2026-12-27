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
M2C_UNK func_001BA7B0(void *, s32, f32, f32);
extern s8 *D_003FF780;
extern u32 D_011377C4;
extern u32 D_01137800;

s32 func_0028B980(void) {
    u16 sp20[8];
    s32 var_s0;

#if !defined(VERSION_2001) || defined(VERSION_PAL)
    var_s0 = 0;
#endif
    func_001BA7B0(sp20, 0, M2C_FIELD(D_003FF780, f32 *, 0x20), M2C_FIELD(D_003FF780, f32 *, 0x28));
    switch (sp20[0]) {
    case 41:
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        return (D_011377C4 >> 8) & 1;
#else
        var_s0 = (D_011377C4 >> 8) & 1;
        break;
#endif
#ifndef VERSION_2001
    case 13:
    case 14:
    case 23:
    case 24:
    case 10:
    case 11:
    case 20:
    case 21:
        if ((D_01137800 >> 0x1C) & 1) {
            var_s0 = 0;
        } else {
            var_s0 = 1;
        }
        break;
#endif
    }
    return V2001S(var_s0, var_s0, 0);
}
