/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 func_001757A0();
f32 func_001758C0(f32, f32);

void func_00216400(s8 *arg0) {
    M2C_FIELD(arg0, f32 *, 0x10) = func_001758C0(-1.1e+02f, 1.1e+02f);
    M2C_FIELD(arg0, f32 *, 0x14) = 40.0f + (100.0f * func_001757A0());
    M2C_FIELD(arg0, f32 *, 0x18) = func_001758C0(-1.1e+02f, 1.1e+02f);
}
