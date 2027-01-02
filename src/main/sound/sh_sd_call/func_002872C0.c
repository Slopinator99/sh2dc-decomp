/* shSdSeStop (src/sound/sh_sd_call.c, beta debug symbols, align) */
#include "types.h"

s32 sd_se_stop();
s32 shSdWaitExcl();
s32 shSdSignalExcl();
s32 sdIsEnabled();

s32 shSdSeStop(s32 arg0) {
    s32 temp_s0;

    if (sdIsEnabled() == 0) {
        return 0;
    }
    shSdWaitExcl();
    temp_s0 = sd_se_stop(arg0);
    shSdSignalExcl();
    return temp_s0;
}
