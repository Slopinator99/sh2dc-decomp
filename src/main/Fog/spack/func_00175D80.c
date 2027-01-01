/* CFLAGS: -O1,p */
#pragma opt_common_subs on
#include "types.h"

s32 shQzero(void *, s32);
s32 spkResetOT();
extern s32 spack;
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
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x2];
    /* 0x02 */ s16 x02;
} Unk175D80;
s32 **spkInit(void) {
    u128 sp10;
    u128 *var_v1_2;
    s32 var_a0_2;
    u32 var_v1;
    u32 var_a0;

    sp10 = 0;
    shQzero(&D_0064D7E0, 0x60);
    D_0064D818 = &spack;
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
    ((Unk175D80 *)(&sp10))->x02 = 0x1000;
    var_v1_2 = (u128 *)D_0064D808;
    var_a0_2 = 0;
    while (var_a0_2 < 0x20) {
        *var_v1_2 = sp10;
        var_v1_2 += 1;
        var_a0_2 += 1;
    }
    spkResetOT(var_a0_2);
    return &D_0064D7E0;
}
