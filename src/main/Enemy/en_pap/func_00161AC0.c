/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"
#include "enemy_work.h"
#include "vector_types.h"

#define M2C_BITWISE(t, e) ((t)(e))
#pragma fast_fptosi on
s32 enGetMode();

extern Float5 D_002D3C00 __attribute__((aligned(16)));

f32 enPAPGetTurnSpeed(EnLOCAL_DATA *arg0) {
    Float5 t __attribute__((aligned(16))) = D_002D3C00;
    f32 s;

    s = t.v[enGetMode(&t)];
    arg0->anim_s = M2C_BITWISE(s16, (4096.0f * s));
    return 0.10471976f * s;
}
