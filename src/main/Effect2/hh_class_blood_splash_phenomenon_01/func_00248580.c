/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 HH_MathWrapper_Sqrtf(f32);
f32 func_002A4680(f32);
f32 func_002BDC20();

s32 func_00248580(s8 *arg0, s32 arg1) {
    f32 var_f0;
    s8 *temp_s0;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    temp_s0 = (signed char *)(arg1 + 0x20);
    var_f0 = func_002A4680(M2C_FIELD(temp_s0, f32 *, 4) / HH_MathWrapper_Sqrtf(func_002BDC20(temp_s0, temp_s0)));
    if (var_f0 < 0.0f) {
        var_f0 = -var_f0;
    }
    M2C_FIELD(arg0, f32 *, 0x14) = 0.5f * var_f0;
    return 1;
}
