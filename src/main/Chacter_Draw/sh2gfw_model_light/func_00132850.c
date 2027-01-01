/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s8 *func_001281A0(s32);
s32 func_001B8E10();

void func_00132850(void) {
    s32 var_s0;
    s32 var_s0_2;
    s8 *temp_v0;
    s8 *temp_v0_2;

    if (func_001B8E10() == 0x24) {
        for (var_s0 = 0; var_s0 < 0xC; var_s0++) {
            temp_v0 = func_001281A0(var_s0);
            if (M2C_FIELD(temp_v0, s32 *, 0) != 0) {
                M2C_FIELD(temp_v0, f32 *, 0x48) *= -1.0f;
                M2C_FIELD(temp_v0, f32 *, 0x28) = -199990.0f - M2C_FIELD(temp_v0, f32 *, 0x28);
                asm { nop }
            }
        }
        return;
    }
    for (var_s0_2 = 0; var_s0_2 < 0xC; var_s0_2++) {
        temp_v0_2 = func_001281A0(var_s0_2);
        if (M2C_FIELD(temp_v0_2, s32 *, 0) != 0) {
            M2C_FIELD(temp_v0_2, f32 *, 0x40) *= -1.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0x20) = -40000.0f - M2C_FIELD(temp_v0_2, f32 *, 0x20);
        }
    }
    asm { nop }
}
