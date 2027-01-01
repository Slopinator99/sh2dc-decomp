/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
extern u8 D_003FFCA7;
s32 enGetPlayerWeapon();
f32 enGetPlayerAngle(s8 *);
f32 enCalcAngleDifference(f32, f32);
s32 enCheckPlayerCondition(s8 *dp) {
    s32 r = 0;

    if (D_003FFCA7 != 0) {
        r |= 1;
    }
    if ((u32)(enGetPlayerWeapon() - 1) < 3) {
        r |= 2;
    }
    if (!(enCalcAngleDifference(3.1415927f + enGetPlayerAngle(dp), M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x34)) < 1.5707964f)) {
        r |= 4;
    }
    return r;
}
