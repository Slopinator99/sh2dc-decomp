/* lensFlareGetLight: a name of ours, the original name is not known */
#include "types.h"

s32 shGetJamesLightPosOriginal();
s32 drawEnvGetFlashlightState();
s32 drawEnvGetParamD0();
s32 drawEnvGetParamE0();
s32 shGetJamesLightPosOriginal_Reverse();
s32 sceVu0CopyVector();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ f32 brightness;
    s8 p04[0x10];
    /* 0x14 */ f32 dir_x;
    /* 0x18 */ f32 dir_y;
    s8 p1C[0x8];
    /* 0x24 */ f32 pos_x;
    /* 0x28 */ f32 pos_y;
} LensLight;
void lensFlareGetLight(s32 arg0, s8 *arg1, s32 arg2) {
    f32 var_f0;

    if (drawEnvGetFlashlightState() != 0) {
        if (arg2 != 0) {
            shGetJamesLightPosOriginal_Reverse(arg1 + 0x20, arg1 + 0x10);
        } else {
            shGetJamesLightPosOriginal(arg1 + 0x20, arg1 + 0x10);
        }
    } else {
        sceVu0CopyVector(arg1 + 0x20, drawEnvGetParamD0());
        sceVu0CopyVector(arg1 + 0x10, drawEnvGetParamE0());
        ((LensLight *)arg1)->pos_x = ((LensLight *)arg1)->pos_x + ((50.0f * ((LensLight *)arg1)->dir_x) - 3.0f);
        ((LensLight *)arg1)->pos_y = ((LensLight *)arg1)->pos_y + ((50.0f * ((LensLight *)arg1)->dir_y) - 20.0f);
    }
    if (arg2 != 0) {
        var_f0 = 0.6f;
    } else {
        var_f0 = 1.0f;
    }
    ((LensLight *)arg1)->brightness = var_f0;
}
