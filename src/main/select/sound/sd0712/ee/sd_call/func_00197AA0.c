/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"

extern s32 D_010F13C0;
extern s32 D_010F13C8;
extern s32 D_010F13D0;
extern s32 D_010F13D4;
extern s8 D_010F1410[];
extern s8 D_010F1430[];
extern s32 D_010F1584;
extern s32 D_010F1588[];
extern s32 D_010F15E8[];

void func_00197AA0(void) {
    s32 var_a1;
    s32 var_a1_2;

    var_a1 = 0;
    while (var_a1 < 0x18) {
        D_010F1430[var_a1] = D_010F1588[var_a1];
        var_a1 += 1;
    }
    var_a1_2 = 0;
    while (var_a1_2 < 0x18) {
        D_010F1410[var_a1_2] = D_010F15E8[var_a1_2];
        var_a1_2 += 1;
    }
    if (D_010F13C0 <= 0) {
        D_010F13C8 = D_010F1584 & 0xF;
        D_010F13D0 = (D_010F1584 & 0xF0) >> 4;
        D_010F13D4 = (D_010F1584 & 0xF00) >> 8;
    }
}
