/* CFLAGS: -O2,p */
#include "types.h"

f32 shRandF();
f32 shSway1f(f32, f32);

void SetSparksSpeed(s32 arg0, void *arg1) {
    ((f32 *)arg1)[0] = 50.0f + (100.0f * shRandF());
    if (arg0 == 0) {
        ((f32 *)arg1)[0] = -((f32 *)arg1)[0];
    }
    ((f32 *)arg1)[1] = -625.0f + (-150.0f * shRandF());
    ((f32 *)arg1)[2] = shSway1f(-100.0f, 100.0f);
}
