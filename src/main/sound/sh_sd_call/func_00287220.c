/* shSdCall (src/sound/sh_sd_call.c, beta debug symbols, align) */
#include "types.h"

s32 sd_call();
s32 shSdWaitExcl();
s32 shSdSignalExcl();
s32 shSdCallCheck();

s32 shSdCall(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s0;

    if (shSdCallCheck() == 0) {
        return 0;
    }
    shSdWaitExcl();
    temp_s0 = sd_call(arg0, arg1, arg2, arg3);
    shSdSignalExcl();
    return temp_s0;
}
