/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 shAngleRegulate(f32);
f32 shGetDT();

void enMoveAngle(s8 *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 var_f20;
    f32 temp_f21;

    temp_f21 = 60.0f * fparg0 * shGetDT();
    var_f20 = M2C_FIELD(arg0, f32 *, 4);
    temp_f0 = shAngleRegulate(var_f20 - M2C_FIELD(arg0, f32 *, 0));
    if (temp_f0 < -temp_f21) {
        var_f20 = M2C_FIELD(arg0, f32 *, 0) - temp_f21;
    } else if (!(temp_f0 <= temp_f21)) {
        var_f20 = M2C_FIELD(arg0, f32 *, 0) + temp_f21;
    }
    M2C_FIELD(arg0, f32 *, 0) = shAngleRegulate(var_f20);
}
