/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 shSinF(f32);
f32 shCosF(f32);

void vwAngleToVector(s8 *arg0, s8 *arg1, f32 fparg0) {
    f32 temp_f20;

    temp_f20 = fparg0 * shCosF(M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(arg0, f32 *, 4) = -fparg0 * shSinF(M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(arg0, f32 *, 0) = temp_f20 * shSinF(M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(arg0, f32 *, 8) = temp_f20 * shCosF(M2C_FIELD(arg1, f32 *, 4));
}
