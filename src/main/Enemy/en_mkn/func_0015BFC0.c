/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"
#include "enemy_work.h"
#include "vector_types.h"

#define M2C_BITWISE(t, e) ((t)(e))
#pragma fast_fptosi on
s32 enGetMode();

extern Float5 D_002D3840 __attribute__((aligned(16)));

f32 enMKNGetAttackSpeed(EnLOCAL_DATA *arg0) {
    Float5 t __attribute__((aligned(16))) = D_002D3840;
    f32 s;

    s = t.v[enGetMode(&t)];
    s *= 0.75f + arg0->scp->battle.hp_rate / 400.0f;
    arg0->anim_s = M2C_BITWISE(s16, (4096.0f * s));
    return s;
}
