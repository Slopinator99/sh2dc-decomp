/* SeCall (src/sound/sh_sound.c, beta debug symbols, align) */
#pragma fast_fptosi on
#include "types.h"

#define M2C_BITWISE(t, e) ((t)(e))
int SeCall(int sd_no, float volume, int stereo);
unsigned int dbFlag();
int shSdCall();

s32 SeCall(s32 sd_no, f32 volume, s32 stereo) {
    s32 var_v0;

    if (dbFlag(1) != 0) {
        return 0x10;
    }
    if (sd_no == 0) {
        return 0xF;
    }
    var_v0 = shSdCall(sd_no, stereo, M2C_BITWISE(s32, (255.0f - (255.0f * volume))), 0);
    if (var_v0 != -1) {
        var_v0 = 0x10;
    }
    return var_v0;
}
