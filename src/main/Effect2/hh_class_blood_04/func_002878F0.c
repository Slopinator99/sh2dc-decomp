/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_0029A248();
extern f32 D_003A82D8;
extern f32 D_003A82E0;
extern f32 D_003A82E8;
extern f32 D_003A82F0;
extern f32 D_003A82F8;
extern f32 D_003A8300;

s32 func_002878F0(s8 *arg0, s8 *arg1) {
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f1;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = func_0029A248() & 3;
    temp_f3 = D_003A82E0 / (D_003A82D8 * D_003A82E8);
    temp_f2 = D_003A8300 * temp_f3;
    temp_f1 = D_003A82F0 * (3.0f * temp_f3);
    M2C_FIELD(arg0, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x20) * temp_f2;
    M2C_FIELD(arg0, f32 *, 0x24) = M2C_FIELD(arg1, f32 *, 0x24) * temp_f1;
    M2C_FIELD(arg0, f32 *, 0x28) = M2C_FIELD(arg1, f32 *, 0x28) * temp_f2;
    M2C_FIELD(arg0, f32 *, 0x2C) = 2450.0f * D_003A82F8 * temp_f3;
    return 0;
}
