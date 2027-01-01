/* CFLAGS: -O2,p */
#include "types.h"

s32 func_001C6B10();
s32 func_0025DA40();
extern s32 D_003A7E88;
extern s32 D_003A7E8C;
extern s32 D_003A7E90;

s32 func_002820B0(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s0; /* returned unset when D_003A7E88 is 0, as in the original */

    if (D_003A7E88 != 0) {
        var_s0 = D_003A7E8C - D_003A7E90;
        if (var_s0 <= 0) {
            return -1;
        }
        var_s0 = arg1;
        do {
            temp_v0 = func_0025DA40(D_003A7E88, arg0, D_003A7E90, arg1);
        } while (temp_v0 == -1);
        func_001C6B10(0, temp_v0);
        D_003A7E90 += arg1;
    }
    return var_s0;
}
