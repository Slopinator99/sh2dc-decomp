#include "types.h"

s32 func_001C6B10();
s32 func_0025D8D0();
s32 func_0025D940();

s32 func_00242980(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s0;

    if (arg1 != 0) {
        var_s0 = func_0025D8D0(arg1);
        if (var_s0 > 0) {
            do {
                temp_v0 = func_0025D940(arg1, arg0);
            } while (temp_v0 == -1);
            func_001C6B10(0, temp_v0);
        } else {
            var_s0 = 0;
        }
    } else {
        var_s0 = 0;
    }
    return var_s0;
}
