/* CFLAGS: -O1,p */
#include "types.h"
#include "enemy_work.h"

s32 enGetMode();
s32 enCheckNoDamageHuman();
f32 enGetPlayerDirection();
f32 enGetPlayerAngle();
s32 enemyIsPlayerSwinging();
f32 enCalcAngleDifference(f32, f32);

s32 enBOSCanAttackPlayer(EnLOCAL_DATA *arg0) {
    f32 temp_f20;
    f32 temp_f21;

    temp_f20 = arg0->p_dist;
    temp_f21 = enCalcAngleDifference(enGetPlayerDirection(), arg0->scp->rot.y);
    if ((temp_f20 < 700.0f) && !(temp_f20 <= 400.0f) && (temp_f21 < 0.08726646f) && !(enCalcAngleDifference(enGetPlayerAngle(arg0), arg0->scp->rot.y) <= 1.3962634f) && (enCheckNoDamageHuman(arg0) == 0)) {
        return 2;
    }
    if ((temp_f20 < 600.0f) && (temp_f21 < 0.08726646f) && (enCheckNoDamageHuman(arg0) == 0) && ((enGetMode() >= 2) || (enemyIsPlayerSwinging() == 0))) {
        return 1;
    }
    return 0;
}
