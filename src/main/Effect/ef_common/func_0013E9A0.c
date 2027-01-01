#pragma opt_common_subs on
#include "types.h"

s32 func_00140980();
s32 func_0019C1E0();
extern s32 D_004D82E2;
extern s32 D_004D8334;
extern s32 D_004D8338;

void func_0013E9A0(void) {
    s32 temp_a0_2;
    s32 var_s0;
    s32 *temp_s1_2;
    s32 *temp_s2;
    s32 temp_a0;
    s32 temp_s1;

    var_s0 = 0;
    while (var_s0 < 0x20) {
        temp_s1 = var_s0 * 0x60;
        *((s16 *)((s8 *)&D_004D82E2 + temp_s1)) = 0;
        temp_s2 = (s32 *)((s8 *)&D_004D8338 + temp_s1);
        temp_a0 = *temp_s2;
        if (temp_a0 != 0) {
            func_00140980(temp_a0);
            *temp_s2 = 0;
        }
        temp_s1_2 = (s32 *)((s8 *)&D_004D8334 + temp_s1);
        temp_a0_2 = *temp_s1_2;
        if (temp_a0_2 != 0) {
            func_00140980(temp_a0_2);
            *temp_s1_2 = 0;
        }
        var_s0 += 1;
    }
    func_0019C1E0(4);
}
