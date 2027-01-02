/* shSd3dCall (src/sound/sh_sd_call.c, beta debug symbols, exact) */
#include "types.h"

int sd_3d_call(int call, int arg1, int arg2, float arg3, float arg4);
int shSdWaitExcl();
int shSdSignalExcl();
int shSdCallCheck();
int shSd3dCall(int i0, int i1, int i2, float f0, float f1);

s32 shSd3dCall(s32 i0, s32 i1, s32 i2, f32 f0, f32 f1) {
    s32 temp_s0;

    if (shSdCallCheck(0) == 0) {
        return 0;
    }
    shSdWaitExcl();
    temp_s0 = sd_3d_call(i0, i1, i2, f0, f1);
    shSdSignalExcl();
    return temp_s0;
}
