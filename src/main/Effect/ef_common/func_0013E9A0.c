#pragma opt_common_subs on
#include "types.h"

s32 EfctFree();
s32 shTSKFreeTaskLine();
extern s32 D_004D82E2;
extern s32 passing_time;
extern s32 D_004D8338;

void EFCTInitEffectTask(void) {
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
            EfctFree(temp_a0);
            *temp_s2 = 0;
        }
        temp_s1_2 = (s32 *)((s8 *)&passing_time + temp_s1);
        temp_a0_2 = *temp_s1_2;
        if (temp_a0_2 != 0) {
            EfctFree(temp_a0_2);
            *temp_s1_2 = 0;
        }
        var_s0 += 1;
    }
    shTSKFreeTaskLine(4);
}
