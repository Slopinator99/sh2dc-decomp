/* CFLAGS: -O1,p */
#include "types.h"

f32 shRandF();
f32 shSway1f(f32, f32);

void SetSparksStartPos(s32 arg0, void *arg1) {
    ((f32 *)arg1)[0] = 150.0f * shRandF();
    if (arg0 == 0) {
        ((f32 *)arg1)[0] = -((f32 *)arg1)[0];
    }
    ((f32 *)arg1)[1] = 375.0f * (-1.0f * shRandF());
    {
        f32 a = 50.0f;
        ((f32 *)arg1)[2] = shSway1f(-a, a);
    }
}
