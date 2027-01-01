/* LightSetDir (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001281A0();
s32 func_002BDC48();
s32 func_002BDE38();
extern s32 D_002D25B0;

void LightSetDir(s32 arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = func_001281A0();
    if ((M2C_FIELD(arg1, f32 *, 0) == 0.0f) && (M2C_FIELD(arg1, f32 *, 4) == 0.0f) && (M2C_FIELD(arg1, f32 *, 8) == 0.0f)) {
        func_002BDE38(temp_v0 + 0x40, &D_002D25B0);
        return;
    }
    func_002BDC48(temp_v0 + 0x40, arg1);
}
