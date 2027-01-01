/* shSdSeStop (src/sound/sh_sd_call.c, beta debug symbols, align) */
#include "types.h"

s32 sd_se_stop();
s32 shSdWaitExcl();
s32 shSdSignalExcl();
s32 func_002871F0();

s32 shSdSeStop(s32 arg0) {
    s32 temp_s0;

    if (func_002871F0() == 0) {
        return 0;
    }
    shSdWaitExcl();
    temp_s0 = sd_se_stop(arg0);
    shSdSignalExcl();
    return temp_s0;
}
