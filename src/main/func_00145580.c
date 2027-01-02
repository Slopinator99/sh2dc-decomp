/* enCheckSeeLight: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "enemy_work.h"

s32 shBattleSeeHumanLight();
extern s32 D_0058B338;

s32 enCheckSeeLight(EnLOCAL_DATA *arg0) {
    s32 var_s0;

    var_s0 = 1;
    if ((shBattleSeeHumanLight(*(s32 *)&arg0->scp) != 1) && ((!(D_0058B338 & 8) ? 0 : 1) == 0)) {
        var_s0 = 0;
    }
    return var_s0;
}
