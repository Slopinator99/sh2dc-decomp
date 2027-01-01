/* CFLAGS: -O2,p */
#include "types.h"
#include "Effect/ef_smoke.h"

f32 shRandF();
f32 shSway1f(f32, f32);

void SetSmokeSpeed(EFCTSmokePlane *arg0) {
    arg0->speed[0] = shSway1f(-1.1e+02f, 1.1e+02f);
    arg0->speed[1] = 40.0f + (100.0f * shRandF());
    arg0->speed[2] = shSway1f(-1.1e+02f, 1.1e+02f);
}
