/* shSd3dCall (src/sound/sh_sd_call.c, beta debug symbols, exact) */
#include "types.h"

int func_00198120(int call, int arg1, int arg2, float arg3, float arg4);
int func_00287000();
int func_00287030();
int func_002871F0();
int func_002873C0(int i0, int i1, int i2, float f0, float f1);

s32 func_002873C0(s32 i0, s32 i1, s32 i2, f32 f0, f32 f1) {
    s32 temp_s0;

    if (func_002871F0(0) == 0) {
        return 0;
    }
    func_00287000();
    temp_s0 = func_00198120(i0, i1, i2, f0, f1);
    func_00287030();
    return temp_s0;
}
