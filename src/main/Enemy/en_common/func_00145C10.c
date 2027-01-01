/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

extern u8 D_003FFCA7;
s32 enGetPlayerWeapon();
f32 enGetPlayerAngle(EnLOCAL_DATA *);
f32 enCalcAngleDifference(f32, f32);
s32 enCheckPlayerCondition(EnLOCAL_DATA *dp) {
    s32 r = 0;

    if (D_003FFCA7 != 0) {
        r |= 1;
    }
    if ((u32)(enGetPlayerWeapon() - 1) < 3) {
        r |= 2;
    }
    if (!(enCalcAngleDifference(3.1415927f + enGetPlayerAngle(dp), dp->scp->rot.y) < 1.5707964f)) {
        r |= 4;
    }
    return r;
}
