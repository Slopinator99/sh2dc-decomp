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
extern u8 D_012361E4;

u32 func_00286950(void) {
    u32 var_v0;

    var_v0 = 0;
    if (D_012361E4 & 1) {
        var_v0 += 4;
    }
    if (D_012361E4 & 2) {
        var_v0 += 4;
    }
    if (D_012361E4 & 4) {
        var_v0 += 4;
    }
    if (D_012361E4 & 8) {
        var_v0 += 4;
    }
    if (D_012361E4 & 0x10) {
        var_v0 += 4;
    }

#ifndef VERSION_2001
    if (D_012361E4 & 0x20) {
        var_v0 += 4;
    }
    if (var_v0 > 0x14) {
        var_v0 = 0x14;
    }
#endif
    return var_v0;
}
