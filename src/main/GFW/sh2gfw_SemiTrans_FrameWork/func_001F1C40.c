/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"

extern s32 D_00E82D84;
extern s16 D_00E83798;
extern s16 D_00E8379A;

s32 Check_UseTransTex(void) {
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    s32 temp_a3;
    s32 var_v0;

    var_v0 = 0;
    var_a1 = 0;
    var_a2 = 0;
    var_a0 = 0;
    while (var_a0 < 5) {
        temp_a3 = var_a0 * 0xC90;
        if (*((s32 *)((s8 *)&D_00E82D84 + temp_a3)) != 0) {
            var_a1 += *((s16 *)((s8 *)&D_00E83798 + temp_a3));
            var_a2 += *((s16 *)((s8 *)&D_00E8379A + temp_a3));
        }
        var_a0 += 1;
    }
    if (var_a1 != 0) {
        var_v0 |= 1;
    }
    if (var_a2 != 0) {
        var_v0 |= 2;
    }
    return var_v0;
}
