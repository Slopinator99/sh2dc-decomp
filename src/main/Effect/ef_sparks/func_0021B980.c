/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 shRandF();
f32 shSway1f(f32, f32);

void SetSparksStartPos(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0) = 150.0f * shRandF();
    if (arg0 == 0) {
        M2C_FIELD(arg1, f32 *, 0) = -M2C_FIELD(arg1, f32 *, 0);
    }
    M2C_FIELD(arg1, f32 *, 4) = 375.0f * (-1.0f * shRandF());
    {
        f32 a = 50.0f;
        M2C_FIELD(arg1, f32 *, 8) = shSway1f(-a, a);
    }
}
