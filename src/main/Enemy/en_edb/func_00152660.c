/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"
#include "enemy_work.h"
#include "vector_types.h"

#define M2C_BITWISE(t, e) ((t)(e))
#pragma fast_fptosi on
s32 enGetMode();
s32 enGetPlayerWeapon();

extern Float5 D_002D3460 __attribute__((aligned(16)));

f32 enEDBGetHoldSpeed(EnLOCAL_DATA *arg0) {
    f32 s;

    if (((s8 *)arg0)[4] == 0) {
        s = 1.0f;
    } else {
        Float5 t __attribute__((aligned(16))) = D_002D3460;

        s = t.v[enGetMode(&t)];
        if (enGetPlayerWeapon() == 2 && s < 1.0f) {
            s = 1.0f;
        }
        s *= arg0->u.edb.speed;
    }
    arg0->anim_s = M2C_BITWISE(s16, (4096.0f * s));
    return s;
}
