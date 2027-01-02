/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"

s32 enGetMode();
s32 enCheckNoDamageHuman();
s32 enemyGetTargetPos();
f32 enGetPlayerDistance();
f32 enGetPlayerDirection();
f32 enCalcAngleDifference(f32, f32);
f32 enCheckPath();
s32 enIKECheckOther2();

s32 enIKECanSeePlayer2(EnLOCAL_DATA *arg0) {
    f32 temp_f0;

    temp_f0 = enGetPlayerDistance();
    if ((temp_f0 < 50.0f) && (enIKECheckOther2(arg0) == 0) && (enCheckNoDamageHuman() == 0)) {
        return 2;
    }
    if (!(temp_f0 <= 2500.0f)) {
        return 0;
    }
    if (!(enCheckPath(arg0, enemyGetTargetPos(arg0), (s8 *)((s8 *)arg0->scp + 0x20)) <= 0.0f) V2001(, && !(temp_f0 <= 500.0f)) && (temp_f0 < 1000.0f) && (enGetMode() >= 2) && (enCheckNoDamageHuman(arg0) == 0) && (enIKECheckOther2(arg0) == 0) && (enCalcAngleDifference(arg0->scp->rot.y, enGetPlayerDirection()) < 0.17453292f)) {
        return 3;
    }
    return 1;
}
