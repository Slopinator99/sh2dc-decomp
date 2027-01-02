/* CFLAGS: -O2,p */
/* enPAPCanSeePlayer: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
extern s32 enLocalWork_Status;
f32 *enGetPlayerPos(EnLOCAL_DATA *); f32 enemyCheckSightLine(EnLOCAL_DATA *, f32 *, FloatVec4 *); f32 enCalcDirection(f32 *, FloatVec4 *); f32 enCalcAngleDifference(f32, f32); s32 enCheckNoDamageHuman(EnLOCAL_DATA *); f32 enGetPlayerSize(void);
static inline f32 dxz(register f32 *a, register FloatVec4 *b) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
s32 enPAPCanSeePlayer(EnLOCAL_DATA *dp) {
    f32 *tp;
    f32 d;
    f32 ang;
    f32 k;
    tp = enGetPlayerPos(dp);
    d = enemyCheckSightLine(dp, tp, (FloatVec4 *)&dp->scp->pos.x);
    dp->p_dist = dxz(tp, (FloatVec4 *)&dp->scp->pos.x);
    if (d >= 0.0f) {
        return 0;
    }
    d = dp->p_dist;
    if (d > 2500.0f) {
        return 0;
    }
    ang = enCalcDirection(tp, (FloatVec4 *)&dp->scp->pos.x);
    ang = enCalcAngleDifference(ang, dp->scp->rot.y);
    if (!enCheckNoDamageHuman(dp) && ang < 0.17453292f) {
        k = dp->mlv == 3 ? 100.0f : 0.0f;
        if (d < 405.0f + enGetPlayerSize() - k) {
            return 2;
        }
    }
    if (enLocalWork_Status & 1) {
        return 0;
    }
    if (ang > 0.17453292f) {
        return 0;
    }
    return 1;
}
