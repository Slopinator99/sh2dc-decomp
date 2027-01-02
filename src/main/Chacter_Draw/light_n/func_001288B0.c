/* LightSetDir (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
#include "types.h"

s32 LightPointer();
s32 sceVu0Normalize();
s32 sceVu0CopyVector();
extern s32 D_002D25B0;

void LightSetDir(s32 arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = LightPointer();
    if ((((f32 *)arg1)[0] == 0.0f) && (((f32 *)arg1)[1] == 0.0f) && (((f32 *)arg1)[2] == 0.0f)) {
        sceVu0CopyVector(temp_v0 + 0x40, &D_002D25B0);
        return;
    }
    sceVu0Normalize(temp_v0 + 0x40, arg1);
}
