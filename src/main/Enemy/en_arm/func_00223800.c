/* CFLAGS: -O2,p */
/* enARMCanSeePlayer (src/Enemy/en_arm.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

f32 enGetPlayerDirection(void *);
f32 enCalcAngleDifference(f32, f32);
s32 enCheckFloor(f32 *);
void shSinCosV_Scale(f32 *, f32, f32);
int enARMCheckFloor(void *, int);
extern int enLocalWork_Status;
s32 enARMCanSeePlayer(EnLOCAL_DATA *arg0) {
    VuVec sp20;
    f32 temp_f0;

    temp_f0 = enCalcAngleDifference(enGetPlayerDirection(arg0), arg0->scp->rot.y);
    if (enLocalWork_Status & 1) {
        return 0;
    }
    if ((!(arg0->p_dist <= 2500.0f) || !(temp_f0 <= 2.0943952f)) && (arg0->anim < 6)) {
        return 0;
    }
    if ((arg0->p_dist < 1000.0f) && (enARMCheckFloor(arg0, 0) != 1) && (enARMCheckFloor(arg0, 1) != 1)) {
        { f32 r = 500.0f; shSinCosV_Scale(sp20, arg0->scp->rot.y, r); }
        vuAdd(sp20, (s8 *)(s8 *)&arg0->scp->pos, sp20);
        if (enCheckFloor(sp20) != 1) {
            return 2;
        }
    }
    return 1;
}
