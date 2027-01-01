/* lisInit (src/Multi_thr/loadinit/loadinit.c, beta debug symbols, exact) */
#include "types.h"

s32 CmdServInit();
extern s32 lisCmdWorkP;

s32 lisInit(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v0;

    var_v0 = 0;
    if (lisCmdWorkP == 0) {
        var_v0 = CmdServInit(arg3, arg4, arg1, arg2, arg0);
        if (var_v0 != 0) {
            lisCmdWorkP = arg3;
        }
    }
    return var_v0;
}
