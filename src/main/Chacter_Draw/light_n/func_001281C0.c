/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"

f32 fabsf(f32);
f32 sceVu0InnerProduct();
extern s32 D_002D2620;

void UpdateIntensity(Light *arg0) {
    f32 temp_f0;

    temp_f0 = sceVu0InnerProduct((s8 *)arg0 + 0x60, &D_002D2620);
    arg0->intensity2 = temp_f0;
    arg0->intensity = fabsf(temp_f0);
}
