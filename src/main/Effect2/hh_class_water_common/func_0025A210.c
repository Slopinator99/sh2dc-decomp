#pragma opt_common_subs on
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s8 *WaveElement_Oldest_Search(s32 arg0, u32 arg1) {
    f32 var_f0;
    f32 temp_f1;
    u32 var_a3;
    s8 *temp_a2;
    s8 *var_v0;

    var_v0 = NULL;
    var_f0 = 0.0f;
    var_a3 = 0;
    while (var_a3 < arg1) {
        temp_a2 = (signed char *)(arg0 + (var_a3 * 0x54));
        if (M2C_FIELD(temp_a2, s32 *, 0) != 0) {
            temp_f1 = M2C_FIELD(temp_a2, f32 *, 0x44);
            if (var_f0 < temp_f1) {
                var_f0 = temp_f1;
                var_v0 = temp_a2;
            }
        }
        var_a3 += 1;
    }
    return var_v0;
}
