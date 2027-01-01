/* d1sInit (src/Multi_thr/dma/dma1serv.c, beta debug symbols, exact) */
#include "types.h"

s32 CmdServInit();
extern s32 d1sCmdWorkP;

s32 d1sInit(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v0;

    var_v0 = 0;
    if (d1sCmdWorkP == 0) {
        var_v0 = CmdServInit(arg3, arg4, arg1, arg2, arg0);
        if (var_v0 != 0) {
            d1sCmdWorkP = arg3;
        }
    }
    return var_v0;
}
