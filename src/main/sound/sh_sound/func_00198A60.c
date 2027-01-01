/* SeCall (src/sound/sh_sound.c, beta debug symbols, align) */
#pragma fast_fptosi on
#include "types.h"

#define M2C_BITWISE(t, e) ((t)(e))
int func_00198A60(int sd_no, float volume, int stereo);
unsigned int func_001DAA30();
int func_00287220();

s32 func_00198A60(s32 sd_no, f32 volume, s32 stereo) {
    s32 var_v0;

    if (func_001DAA30(1) != 0) {
        return 0x10;
    }
    if (sd_no == 0) {
        return 0xF;
    }
    var_v0 = func_00287220(sd_no, stereo, M2C_BITWISE(s32, (255.0f - (255.0f * volume))), 0);
    if (var_v0 != -1) {
        var_v0 = 0x10;
    }
    return var_v0;
}
