/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"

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
extern F5 D_002D3BC0 __attribute__((aligned(16)));

f32 func_00161990(s8 *arg0) {
    F5 t __attribute__((aligned(16))) = D_002D3BC0;
    f32 s;

    s = t.v[func_00144AD0(&t)];
    s *= 0.5f + M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x16C) / 200.0f;
    if (arg0[4] == 1) {
        s *= 0.5f;
    }
    M2C_FIELD(arg0, s16 *, 0xC) = M2C_BITWISE(s16, (4096.0f * s));
    return s;
}
