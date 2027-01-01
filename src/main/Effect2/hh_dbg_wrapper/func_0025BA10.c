#pragma opt_common_subs on
#include "types.h"

s32 func_0025B950();
s32 func_0025B9E0(s32, s32, void *);
s32 func_0029AF08();
extern u32 D_011F68B0;
extern s32 D_011F68C0;
extern s32 D_011F68E8;

void func_0025BA10(void) {
    u32 temp_s0;

    temp_s0 = *(volatile s32 *)0x10000000 - D_011F68E8;
    if (D_011F68B0 < temp_s0) {
        D_011F68B0 = temp_s0;
    }
    if (func_0025B950(0, 0, 0x8000) != 0) {
        D_011F68B0 = 0;
    }
    func_0029AF08(&D_011F68C0, "T0_COUNT Delta = %d\n", temp_s0);
    func_0025B9E0(0x100, 0xE0, &D_011F68C0);
    func_0029AF08(&D_011F68C0, "T0_COUNT Max   = %d\n", D_011F68B0);
    func_0025B9E0(0x100, 0xD8, &D_011F68C0);
}
