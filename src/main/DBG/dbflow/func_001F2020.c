/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"

s32 shSyncVStart();
s32 func_002B1EB0();
s32 func_002BF380();
extern s64 D_00373F98;
extern s64 D_011C16F8;
extern s64 D_011C1700;
extern s64 D_011C1708;
extern s64 D_011C1710;

void dbFlowCheckSleepTime(s32 arg0) {
    s32 var_s0;

    D_011C1710 += 1;
    if (arg0 != 0) {
        D_011C1700 = 0;
    } else {
        D_011C1700 += 1;
    }
    if (D_011C1700 > D_011C1708) {
        D_011C1708 = D_011C1700;
    }
    var_s0 = D_011C16F8 != 0;
    if (var_s0 != 0) {
        var_s0 = D_011C1700 >= D_011C16F8;
    }
    if (((D_011C1700 == 0) || (func_002BF380(D_011C1710, 0xE10) == 0) || (var_s0 != 0)) && (D_00373F98 < D_011C1708)) {
        D_00373F98 = D_011C1708;
    }
    if (var_s0 != 0) {
        D_011C1700 = 0x3C;
        while (D_011C1700 > 0) {
            shSyncVStart(0);
            D_011C1700 -= 1;
        }
        func_002B1EB0(0);
    }
}
