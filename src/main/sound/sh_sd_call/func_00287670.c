/* shSdTrack (src/sound/sh_sd_call.c, beta debug symbols, exact) */
#include "types.h"

s32 sd_track();
s32 shSdWaitExcl();
s32 shSdSignalExcl();
s32 func_002871F0();

s32 shSdTrack(s32 arg0, s32 arg1) {
    s32 temp_s0;

    if (func_002871F0(0) == 0) {
        return 0;
    }
    shSdWaitExcl();
    temp_s0 = sd_track(arg0, arg1);
    shSdSignalExcl();
    return temp_s0;
}
