/* CFLAGS: -O1,p */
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
s32 func_00206950();
s32 func_00146C30(s8 *dp) {
    s32 t = M2C_FIELD(dp, s32 *, 0xA8);
    s32 old = t / PAL(60, 50);

    t -= func_00206950();
    if (t < 0) {
        t = 0;
    }
    if (t / PAL(60, 50) < old) {
        M2C_FIELD(dp, s32 *, 0x10) |= 0x2000;
    } else {
        M2C_FIELD(dp, s32 *, 0x10) &= ~0x2000;
    }
    M2C_FIELD(dp, s32 *, 0xA8) = t;
    return t;
}
