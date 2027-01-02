/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"
#include "vector_types.h"

extern Float5 D_002D45E0;
extern s32 D_0058B338;
extern s32 enLocalWork_Status;
s32 enGetMode(void);
f32 enGetPlayerDirection(EnLOCAL_DATA *);
f32 enCalcAngleDifference(f32, f32);
s32 enTYUCanSeePlayer(EnLOCAL_DATA *dp) {
    Float5 t = D_002D45E0;
    f32 d;
    f32 a;

    if (enGetMode() <= 0 || D_0058B338 == 3) {
        return 0;
    }
    d = dp->p_dist;
    a = enCalcAngleDifference(enGetPlayerDirection(dp), dp->scp->rot.y);
    if (d < 150.0f && a < 1.0471976f) {
        return 2;
    }
    if (enLocalWork_Status & 1) {
        return 0;
    }
    return !(d > t.v[enGetMode()]);
}
