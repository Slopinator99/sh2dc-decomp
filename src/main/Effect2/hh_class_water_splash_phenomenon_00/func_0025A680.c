/* CFLAGS: -O1,p */
/* WaterSplash00_Initialize: a name of ours, the original name is not known */
#include "types.h"

f32 HH_MathWrapper_Sqrtf(f32);
f32 asinf(f32);
f32 sceVu0InnerProduct();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x14];
    /* 0x14 */ f32 x14;
    /* 0x18 */ s32 x18;
} Unk25A680;
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ f32 x04;
} Unk25A680_2;
s32 WaterSplash00_Initialize(Unk25A680 *arg0, s32 arg1) {
    f32 var_f0;
    Unk25A680_2 *temp_s0;

    arg0->x18 = 0;
    temp_s0 = (Unk25A680_2 *)((signed char *)(arg1 + 0x20));
    var_f0 = asinf(temp_s0->x04 / HH_MathWrapper_Sqrtf(sceVu0InnerProduct(temp_s0, temp_s0)));
    if (var_f0 < 0.0f) {
        var_f0 = -var_f0;
    }
    arg0->x14 = 0.5f * var_f0;
    return 1;
}
