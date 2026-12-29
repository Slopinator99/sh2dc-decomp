/* CFLAGS: -O2,p */
/* SeCallPosDirection (src/sound/sh_sound.c, beta debug symbols, fill) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
extern s32 D_010F6CD0;
s32 SeCallPosDirection(s8 *arg0) {
    VuVec sp0;
    VuVec sp10;
    f32 temp_f0_2;
    f32 var_f2;

    vuCopyPoint(sp10, arg0);
    vuApplyMatrix(sp0, (s8 *)(&D_010F6CD0), sp10);
    sp0[0] = sp0[0] - 750.0f;
    sp0[1] = 0.0f;
    vuNormalize(sp0, sp0);
    temp_f0_2 = -sp0[0];
    var_f2 = 0.0f;
    if (temp_f0_2 < 0.0f) {
        var_f2 = -1.0f;
    } else if (!(temp_f0_2 <= 0.0f)) {
        var_f2 = 1.0f;
    }
    return fpToInt(var_f2 * (80.0f - (80.0f * sp0[2])));
}
