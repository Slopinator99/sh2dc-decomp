/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enGetMode();
s32 enCheckNoDamageHuman();
s32 func_00145A10();
f32 enGetPlayerDistance();
f32 enGetPlayerDirection();
f32 enCalcAngleDifference(f32, f32);
f32 enCheckPath();
s32 enIKECheckOther2();

s32 enIKECanSeePlayer2(s8 *arg0) {
    f32 temp_f0;

    temp_f0 = enGetPlayerDistance();
    if ((temp_f0 < 50.0f) && (enIKECheckOther2(arg0) == 0) && (enCheckNoDamageHuman() == 0)) {
        return 2;
    }
    if (!(temp_f0 <= 2500.0f)) {
        return 0;
    }
    if (!(enCheckPath(arg0, func_00145A10(arg0), (s8 *)(M2C_FIELD(arg0, s8 **, 0x20) + 0x20)) <= 0.0f) V2001(, && !(temp_f0 <= 500.0f)) && (temp_f0 < 1000.0f) && (enGetMode() >= 2) && (enCheckNoDamageHuman(arg0) == 0) && (enIKECheckOther2(arg0) == 0) && (enCalcAngleDifference(M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x34), enGetPlayerDirection()) < 0.17453292f)) {
        return 3;
    }
    return 1;
}
