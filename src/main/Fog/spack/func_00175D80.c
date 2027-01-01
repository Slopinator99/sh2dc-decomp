/* CFLAGS: -O1,p */
#pragma opt_common_subs on
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00175B70(void *, s32);
s32 func_00175EB0();
extern s32 D_005BD480;
extern s32 D_0063D480;
extern s32 D_0064D480;
extern s32 D_0064D50C;
extern s32 D_0064D598;
extern long long D_0064D5E0;
extern s32 *D_0064D7E0;
extern s32 *D_0064D7E4;
extern s32 D_0064D7E8;
extern u32 D_0064D7EC;
extern s32 *D_0064D800;
extern long long *D_0064D808;
extern s32 *D_0064D814;
extern s32 *D_0064D818;

typedef int u128 __attribute__((mode(TI)));
s32 **func_00175D80(void) {
    u128 sp10;
    u128 *var_v1_2;
    s32 var_a0_2;
    u32 var_v1;
    u32 var_a0;

    sp10 = 0;
    func_00175B70(&D_0064D7E0, 0x60);
    D_0064D818 = &D_005BD480;
    D_0064D800 = &D_0063D480;
    D_0064D808 = &D_0064D5E0;
    D_0064D7E0 = &D_0064D480;
    D_0064D7E4 = &D_0064D50C;
    D_0064D814 = &D_0064D598;
    D_0064D7E8 = 0x20;
    var_a0 = 0;
    var_v1 = 1;
    while ((var_v1 < 0x7FFFF) && (var_a0 < 0x20)) {
        var_v1 *= 2;
        var_a0 += 1;
    }
    D_0064D7EC = var_a0;
    M2C_FIELD(&sp10, s16 *, 2) = 0x1000;
    var_v1_2 = (u128 *)D_0064D808;
    var_a0_2 = 0;
    while (var_a0_2 < 0x20) {
        *var_v1_2 = sp10;
        var_v1_2 += 1;
        var_a0_2 += 1;
    }
    func_00175EB0(var_a0_2);
    return &D_0064D7E0;
}
