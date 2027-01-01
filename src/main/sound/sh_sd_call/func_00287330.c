/* CFLAGS: -O1,p */
/* shSdStat (src/sound/sh_sd_call.c, beta debug symbols, fill) */
#include "types.h"

s32 func_00197790();
s32 func_00287000();
s32 func_00287030();
s32 func_002871F0();
extern s32 D_012361D0;

s32 func_00287330(void) {
    s32 temp_v0;
    s32 var_s0;

    if (func_002871F0(0) == 0) {
        return 0;
    }
    func_00287000();
    temp_v0 = func_00197790();
    var_s0 = temp_v0;
    if (((temp_v0 & 0xF0) != 0x20) && !(var_s0 & 0xF)) {
        var_s0 = D_012361D0;
    }
    func_00287030();
    return var_s0;
}
