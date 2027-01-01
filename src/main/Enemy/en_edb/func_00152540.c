/* CFLAGS: -O2,p --orig-mfc1 */
#pragma fast_fptosi on
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
s32 func_00144AD0();

typedef struct { f32 v[5]; } F5;
extern F5 D_002D3420 __attribute__((aligned(16)));

f32 func_00152540(s8 *arg0) {
    F5 t __attribute__((aligned(16))) = D_002D3420;
    f32 temp_f1;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0xD8) * t.v[func_00144AD0(&t)];
    M2C_FIELD(arg0, s16 *, 0xC) = M2C_BITWISE(s16, (4096.0f * temp_f1));
    return 1000.0f * temp_f1;
}
