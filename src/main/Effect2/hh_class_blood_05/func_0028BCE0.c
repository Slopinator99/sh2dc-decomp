/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_0029A248();
extern f32 D_003A9C10;

s32 func_0028BCE0(s8 *arg0, s8 *arg1) {
    f32 k1 = 0.5494505f;
    f32 k2 = 1.098901f;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x20) * k1;
    M2C_FIELD(arg0, f32 *, 0x24) = M2C_FIELD(arg1, f32 *, 0x24) * k2;
    M2C_FIELD(arg0, f32 *, 0x28) = M2C_FIELD(arg1, f32 *, 0x28) * k1;
    M2C_FIELD(arg0, f32 *, 0x2C) = 2450.0f * D_003A9C10 * k2;
    M2C_FIELD(arg1, s32 *, 0x3C) = func_0029A248() & 7;
    return 0;
}
