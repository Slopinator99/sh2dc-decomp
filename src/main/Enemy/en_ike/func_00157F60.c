/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00144AD0();

typedef struct { f32 v[5]; } F5;
extern F5 D_002D3640 __attribute__((aligned(16)));

f32 func_00157F60(s8 *arg0) {
    F5 t __attribute__((aligned(16))) = D_002D3640;
    f32 s;

    s = t.v[func_00144AD0(&t)];
    s *= 0.8f + M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x16C) / 500.0f;
    return 500.0f * s;
}
