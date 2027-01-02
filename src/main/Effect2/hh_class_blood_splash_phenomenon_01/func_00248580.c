/* CFLAGS: -O1,p */
/* BloodSplashPhenomenon01_Initialize: a name of ours, the original name is not known */
#include "types.h"
#include "Effect2/hh_class_blood_splash_phenomenon_01.h"

f32 HH_MathWrapper_Sqrtf(f32);
f32 asinf(f32);
f32 sceVu0InnerProduct();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ f32 y;
} ImpactVector;
s32 BloodSplashPhenomenon01_Initialize(HH_Object_Blood_Splash_Phenomenon_01 *arg0, s32 arg1) {
    f32 var_f0;
    ImpactVector *temp_s0;

    (*(s32 *)&arg0->Timer) = 0;
    temp_s0 = (ImpactVector *)((signed char *)(arg1 + 0x20));
    var_f0 = asinf(temp_s0->y / HH_MathWrapper_Sqrtf(sceVu0InnerProduct(temp_s0, temp_s0)));
    if (var_f0 < 0.0f) {
        var_f0 = -var_f0;
    }
    arg0->Alpha = 0.5f * var_f0;
    return 1;
}
