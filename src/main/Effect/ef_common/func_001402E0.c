/* CFLAGS: -O1,p */
#include "types.h"

s32 func_0013F020();
s32 func_00140360();

s32 func_001402E0(void) {
    s32 var_s0;
    s32 var_s1;
    s32 temp_s2;

    var_s1 = 1;
    temp_s2 = func_0013F020(2) & 0xFFFF;
    var_s0 = 0;
    while (var_s0 < (temp_s2 & 0xFFFF)) {
        var_s1 |= func_00140360(2);
        var_s0 += 1;
    }
    return var_s1;
}
