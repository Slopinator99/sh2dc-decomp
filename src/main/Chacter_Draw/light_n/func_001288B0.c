/* LightSetDir (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
#include "types.h"

s32 func_001281A0();
s32 func_002BDC48();
s32 func_002BDE38();
extern s32 D_002D25B0;

void LightSetDir(s32 arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = func_001281A0();
    if ((((f32 *)arg1)[0] == 0.0f) && (((f32 *)arg1)[1] == 0.0f) && (((f32 *)arg1)[2] == 0.0f)) {
        func_002BDE38(temp_v0 + 0x40, &D_002D25B0);
        return;
    }
    func_002BDC48(temp_v0 + 0x40, arg1);
}
