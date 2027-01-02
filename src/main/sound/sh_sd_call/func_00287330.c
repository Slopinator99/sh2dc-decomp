/* CFLAGS: -O1,p */
/* shSdStat (src/sound/sh_sd_call.c, beta debug symbols, fill) */
#include "types.h"

s32 sd_stat();
s32 shSdWaitExcl();
s32 shSdSignalExcl();
s32 shSdCallCheck();
extern s32 D_012361D0;

s32 shSdStat(void) {
    s32 temp_v0;
    s32 var_s0;

    if (shSdCallCheck(0) == 0) {
        return 0;
    }
    shSdWaitExcl();
    temp_v0 = sd_stat();
    var_s0 = temp_v0;
    if (((temp_v0 & 0xF0) != 0x20) && !(var_s0 & 0xF)) {
        var_s0 = D_012361D0;
    }
    shSdSignalExcl();
    return var_s0;
}
