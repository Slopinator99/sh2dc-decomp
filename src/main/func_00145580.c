#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 shBattleSeeHumanLight();
extern s32 D_0058B338;

s32 func_00145580(void *arg0) {
    s32 var_s0;

    var_s0 = 1;
    if ((shBattleSeeHumanLight(M2C_FIELD(arg0, s32 *, 0x20)) != 1) && ((!(D_0058B338 & 8) ? 0 : 1) == 0)) {
        var_s0 = 0;
    }
    return var_s0;
}
