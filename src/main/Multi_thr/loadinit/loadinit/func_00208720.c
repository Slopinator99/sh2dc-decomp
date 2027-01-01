/* lisInit (src/Multi_thr/loadinit/loadinit.c, beta debug symbols, exact) */
#include "types.h"

s32 func_00190590();
extern s32 D_011C1CA0;

s32 func_00208720(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v0;

    var_v0 = 0;
    if (D_011C1CA0 == 0) {
        var_v0 = func_00190590(arg3, arg4, arg1, arg2, arg0);
        if (var_v0 != 0) {
            D_011C1CA0 = arg3;
        }
    }
    return var_v0;
}
