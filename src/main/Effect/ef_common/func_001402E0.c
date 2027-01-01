/* CFLAGS: -O1,p */
#include "types.h"

s32 GetEffectLayerNum();
s32 EFCTDeleteOldTask();

s32 EFCTDeleteOldBloodDropTask(void) {
    s32 var_s0;
    s32 var_s1;
    s32 temp_s2;

    var_s1 = 1;
    temp_s2 = GetEffectLayerNum(2) & 0xFFFF;
    var_s0 = 0;
    while (var_s0 < (temp_s2 & 0xFFFF)) {
        var_s1 |= EFCTDeleteOldTask(2);
        var_s0 += 1;
    }
    return var_s1;
}
