/* CFLAGS: -O1,p */
#include "types.h"

s32 enCheckNoDamageHuman();
f32 enGetPlayerDistance();
s32 enIKECheckOther2();

s32 enIKECanSeePlayer(s32 arg0) {
    f32 temp_f0;

    temp_f0 = enGetPlayerDistance();
    if ((temp_f0 < 50.0f) && (enIKECheckOther2(arg0) == 0) && (enCheckNoDamageHuman() == 0)) {
        return 2;
    }
    return !(temp_f0 > 1000.0f);
}
