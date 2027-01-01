#pragma opt_common_subs on
#include "types.h"

s32 func_0023E370();
s32 func_002A92A0();
s32 func_002BD6E0(void *, s32, s32, s32);
extern s32 D_0104CDA0;
extern s32 D_010F0F88[];
extern s32 D_010F0F90;
extern s32 D_010F0F98;

void func_00198090(void) {
    D_010F0F98 ^= 1;
    func_0023E370(D_010F0F90, 0x1000);
    func_002A92A0(0);
    func_002BD6E0(&D_0104CDA0, *(&D_010F0F88[D_010F0F98]), 0x4000, 0);
}
