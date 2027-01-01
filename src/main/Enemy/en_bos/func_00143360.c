/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enGetMode();
s32 enCheckNoDamageHuman();
f32 enGetPlayerDirection();
f32 enGetPlayerAngle();
s32 func_00145CD0();
f32 enCalcAngleDifference(f32, f32);

s32 enBOSCanAttackPlayer(s8 *arg0) {
    f32 temp_f20;
    f32 temp_f21;

    temp_f20 = M2C_FIELD(arg0, f32 *, 0x9C);
    temp_f21 = enCalcAngleDifference(enGetPlayerDirection(), M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x34));
    if ((temp_f20 < 700.0f) && !(temp_f20 <= 400.0f) && (temp_f21 < 0.08726646f) && !(enCalcAngleDifference(enGetPlayerAngle(arg0), M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x34)) <= 1.3962634f) && (enCheckNoDamageHuman(arg0) == 0)) {
        return 2;
    }
    if ((temp_f20 < 600.0f) && (temp_f21 < 0.08726646f) && (enCheckNoDamageHuman(arg0) == 0) && ((enGetMode() >= 2) || (func_00145CD0() == 0))) {
        return 1;
    }
    return 0;
}
