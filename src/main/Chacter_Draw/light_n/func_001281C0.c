/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 func_002A4278(f32);
f32 func_002BDC20();
extern s32 D_002D2620;

void UpdateIntensity(s8 *arg0) {
    f32 temp_f0;

    temp_f0 = func_002BDC20(arg0 + 0x60, &D_002D2620);
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f0;
    M2C_FIELD(arg0, f32 *, 4) = func_002A4278(temp_f0);
}
