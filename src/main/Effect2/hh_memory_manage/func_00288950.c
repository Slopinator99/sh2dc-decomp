/* CFLAGS: -O1,p */
#include "types.h"

s32 func_0024BDE0();
s32 func_0025CE60();
s32 func_002886E0();
s32 func_00288810();
s32 func_00289270();

s32 func_00288950(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s1;

    var_s0 = 0;
    temp_v0 = func_00289270();
    var_s1 = temp_v0;
    if (temp_v0 != 0) {
        var_s0 = 1;
    } else {
        temp_v0_2 = func_00289270();
        var_s1 = temp_v0_2;
        if (temp_v0_2 != 0) {
            var_s0 = 1;
        }
    }
    if (var_s0 != 0) {
        func_0025CE60(2);
        func_0025CE60(3);
        func_002886E0(0, var_s1);
        var_s1 = func_00288810(var_s1, 0x60000, 1);
        func_002886E0(1, var_s1);
        func_0024BDE0();
    }
    return var_s0;
}
