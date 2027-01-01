#pragma opt_common_subs on
#include "types.h"

#define NULL ((void *)0)
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    s8 p04[0x40];
    /* 0x44 */ f32 x44;
} Unk25A210;
s8 *WaveElement_Oldest_Search(s32 arg0, u32 arg1) {
    f32 var_f0;
    f32 temp_f1;
    u32 var_a3;
    Unk25A210 *temp_a2;
    s8 *var_v0;

    var_v0 = NULL;
    var_f0 = 0.0f;
    var_a3 = 0;
    while (var_a3 < arg1) {
        temp_a2 = (Unk25A210 *)((signed char *)(arg0 + (var_a3 * 0x54)));
        if (temp_a2->x00 != 0) {
            temp_f1 = temp_a2->x44;
            if (var_f0 < temp_f1) {
                var_f0 = temp_f1;
                var_v0 = (s8 *)temp_a2;
            }
        }
        var_a3 += 1;
    }
    return var_v0;
}
