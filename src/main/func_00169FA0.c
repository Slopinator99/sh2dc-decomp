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
typedef struct { f32 v[5]; } F5;
extern F5 D_002D4460 __attribute__((aligned(16)));
s32 func_00144AD0();
s32 func_001BAAB0(s32);
s32 func_00145DF0();
f32 func_00169FA0(s8 *dp) {
    F5 t __attribute__((aligned(16))) = D_002D4460;
    s32 i = func_00144AD0(&t);

    if ((func_001BAAB0(0) != 0 && dp[4] != V2001(0x40, 0x20)) || M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), s32 *, 0x100) == 6) {
        return 1.0f;
    }
    if (i < 3 && func_00145DF0()) {
        return 0.2f * t.v[i];
    }
    return t.v[i];
}
