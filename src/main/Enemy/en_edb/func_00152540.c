/* CFLAGS: -O2,p --orig-mfc1 */
#pragma fast_fptosi on
#include "types.h"
#include "enemy_work.h"
#include "vector_types.h"

#define M2C_BITWISE(t, e) ((t)(e))
s32 enGetMode();

extern Float5 D_002D3420 __attribute__((aligned(16)));

f32 enEDBGetWalkSpeed(EnLOCAL_DATA *arg0) {
    Float5 t __attribute__((aligned(16))) = D_002D3420;
    f32 temp_f1;

    temp_f1 = arg0->u.edb.speed * t.v[enGetMode(&t)];
    arg0->anim_s = M2C_BITWISE(s16, (4096.0f * temp_f1));
    return 1000.0f * temp_f1;
}
