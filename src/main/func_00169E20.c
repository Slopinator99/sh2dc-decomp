/* CFLAGS: -O2,p --orig-mfc1 */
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
#pragma fast_fptosi on
s32 func_00144AD0();

typedef struct { f32 v[5]; } F5;
extern F5 D_002D4420 __attribute__((aligned(16)));

f32 func_00169E20(s8 *arg0) {
    F5 t __attribute__((aligned(16))) = D_002D4420;
    f32 s;

    s = t.v[func_00144AD0(&t)];
    s *= 0.75f + M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x16C) / 400.0f;
#ifndef VERSION_2001
    if (arg0[4] & 0x20) {
        s *= 0.4f;
    }
#endif
    M2C_FIELD(arg0, s16 *, 0xC) = M2C_BITWISE(s16, (4096.0f * s));
    return 1500.0f * s;
}
