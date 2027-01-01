/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 shRandF();
f32 shSway1f(f32, f32);

void SetSparksSpeed(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0) = 50.0f + (100.0f * shRandF());
    if (arg0 == 0) {
        M2C_FIELD(arg1, f32 *, 0) = -M2C_FIELD(arg1, f32 *, 0);
    }
    M2C_FIELD(arg1, f32 *, 4) = -625.0f + (-150.0f * shRandF());
    M2C_FIELD(arg1, f32 *, 8) = shSway1f(-100.0f, 100.0f);
}
