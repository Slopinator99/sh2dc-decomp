/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"

s32 func_0017BB80();
s32 func_0017BF60();
void func_0017C970(float);
s32 func_00183E20();
s32 func_001849B0();
s32 func_00283FA0();
extern u32 D_002D6C90;
extern u32 D_002D6C94;
extern u32 D_002D6C98;
extern u32 D_002D6C9C;
extern s16 D_003A7EA2;
extern s16 D_003A7EB2;
extern s32 D_00E82D80;
extern s32 D_00E82D84;
extern u32 D_011377FC;

void func_002842D0(void) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s0;
    s32 var_s0_2;

    if ((func_001849B0() == 0) || (func_0017BB80() == 0) || ((D_011377FC >> 0x11) & 1)) {
        return;
    }
    if (func_00183E20() != 0) {
        var_s0 = 0;
        while (var_s0 < 4) {
            temp_v1 = var_s0 * 0xC90;
            if (*((s32 *)((s8 *)&D_00E82D84 + temp_v1)) != 0) {
                func_0017BF60((s32 *)((s8 *)&D_00E82D80 + temp_v1), 2);
            }
            var_s0 += 1;
        }
        func_00283FA0(2);
    } else {
        var_s0_2 = 0;
        while (var_s0_2 < 4) {
            temp_v1_2 = var_s0_2 * 0xC90;
            if (*((s32 *)((s8 *)&D_00E82D84 + temp_v1_2)) != 0) {
                func_0017BF60((s32 *)((s8 *)&D_00E82D80 + temp_v1_2), 1);
            }
            var_s0_2 += 1;
        }
        func_00283FA0(1);
    }
    D_002D6C98 = 0x3A83126F;
    D_002D6C94 = 0x3A83126F;
    D_002D6C90 = 0x3A83126F;
    D_002D6C9C = 0;
    D_003A7EA2 = 0;
    D_003A7EB2 = 1;
    func_0017C970(0);
}
