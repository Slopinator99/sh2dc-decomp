#pragma opt_common_subs on
#include "types.h"

s32 func_0017BB80();
s32 func_0017BF60();
s32 func_001849B0();
s32 func_001849D0();
s32 func_0018E4C0();
s32 func_002414A0();
s32 func_00283FA0();
extern s16 D_003A7EA2;
extern s16 D_003A7EAA;
extern s16 D_003A7EAE;
extern s32 D_00E82D80;
extern s32 D_00E82D84;
extern u32 D_011377FC;

void func_002841B0(void) {
    s32 temp_v1;
    s32 var_s0;

    if ((func_001849B0() == 0) || (func_0017BB80() == 0) || ((D_011377FC >> 0x11) & 1)) {
        return;
    }
    var_s0 = 0;
    while (var_s0 < 4) {
        temp_v1 = var_s0 * 0xC90;
        if (*((s32 *)((s8 *)&D_00E82D84 + temp_v1)) != 0) {
            func_0017BF60((s32 *)((s8 *)&D_00E82D80 + temp_v1), 2);
        }
        var_s0 += 1;
    }
    func_00283FA0(2);
    func_001849D0(2);
    func_002414A0(0, 1);
    D_003A7EA2 = 1;
    func_0018E4C0(0);
    func_0018E4C0(1);
    D_003A7EAE = 2;
    D_003A7EAA = 0x3C;
}
