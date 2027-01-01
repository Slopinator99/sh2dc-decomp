/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 func_001751B0(f32);
f32 func_00206960();

void func_00147170(s8 *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 var_f20;
    f32 temp_f21;

    temp_f21 = 60.0f * fparg0 * func_00206960();
    var_f20 = M2C_FIELD(arg0, f32 *, 4);
    temp_f0 = func_001751B0(var_f20 - M2C_FIELD(arg0, f32 *, 0));
    if (temp_f0 < -temp_f21) {
        var_f20 = M2C_FIELD(arg0, f32 *, 0) - temp_f21;
    } else if (!(temp_f0 <= temp_f21)) {
        var_f20 = M2C_FIELD(arg0, f32 *, 0) + temp_f21;
    }
    M2C_FIELD(arg0, f32 *, 0) = func_001751B0(var_f20);
}
