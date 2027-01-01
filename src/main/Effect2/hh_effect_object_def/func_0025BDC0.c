/* CFLAGS: -O2,p */
#include "types.h"

s32 func_0025BAF0();
s32 func_0025BB70();
s32 func_0025BD30();
s32 func_00288790();

s32 func_0025BDC0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_s0;

    var_s0 = 0;
    if (func_00288790(1) != 0) {
        var_s0 = 1;
        var_s0 *= func_0025BAF0(arg0, arg1, arg2);
        var_s0 *= func_0025BB70(arg0, arg1, arg2);
        var_s0 *= func_0025BD30(arg0, arg1, arg2);
    }
    return var_s0;
}
