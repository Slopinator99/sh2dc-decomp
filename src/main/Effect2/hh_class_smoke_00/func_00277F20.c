/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00278040();
s32 func_0029A248();
extern s32 D_003A6170;

s32 func_00277F20(s8 *arg0, s8 *arg1) {
    s32 var_v0;
    s32 temp_v1;
    u32 var_s0;
    u32 *temp_s1;
    s8 *temp_s3;

    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x38);
    var_v0 = temp_v1 & 3;
    if ((temp_v1 < 0) && (var_v0 != 0)) {
        var_v0 -= 4;
    }
    M2C_FIELD(arg1, s32 *, 0x38) = var_v0;
    temp_s1 = (unsigned int *)((s32 *)((s8 *)&D_003A6170 + ((M2C_FIELD(arg1, s32 *, 0x38) * 0x60))));
    var_s0 = 0;
    while (var_s0 < *temp_s1) {
        temp_s3 = arg0 + (var_s0 * 0x50) + 0x20;
        func_00278040(temp_s3, temp_s1);
        M2C_FIELD(temp_s3, f32 *, 0x30) = M2C_FIELD(temp_s3, f32 *, 0x3C) * (0.01f * (func_0029A248() % 100));
        var_s0 += 1;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0x32;
    return 1;
}
