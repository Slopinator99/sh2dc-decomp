/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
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
