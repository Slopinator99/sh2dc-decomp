/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_0029A248();
f32 func_002BDC20();
s32 func_002BDE38();

void func_00278040(s8 *arg0, s8 *arg1) {
    f32 var_f1;
    f32 var_f20;
    s32 temp_a0;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s2_3;
    s32 temp_s2_4;
    s32 temp_s2_5;
    s32 temp_s2_6;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 0x40);
    temp_a0 = M2C_FIELD(arg1, s32 *, 0x48);
    var_f20 = 0.5f * (temp_v1 + temp_a0);
    if (M2C_FIELD(arg1, s32 *, 4) != 0) {
        var_f20 = temp_v1;
    }
    if (M2C_FIELD(arg1, s32 *, 8) != 0) {
        var_f20 = M2C_FIELD(arg1, s32 *, 0x44);
    }
    if (M2C_FIELD(arg1, s32 *, 0xC) != 0) {
        var_f20 = temp_a0;
    }
    var_f20 *= var_f20;
    temp_s2 = M2C_FIELD(arg1, s32 *, 0x40);
    M2C_FIELD(arg0, f32 *, 0) = (func_0029A248(temp_a0) % temp_s2) - (temp_s2 >> 1);
    temp_s2_2 = M2C_FIELD(arg1, s32 *, 0x44);
    M2C_FIELD(arg0, f32 *, 4) = (func_0029A248() % temp_s2_2) - (temp_s2_2 >> 1);
    temp_s2_3 = M2C_FIELD(arg1, s32 *, 0x48);
    M2C_FIELD(arg0, f32 *, 8) = (func_0029A248() % temp_s2_3) - (temp_s2_3 >> 1);
    temp_s2_4 = M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 0x10) = (func_0029A248() % temp_s2_4) - (temp_s2_4 >> 1);
    temp_s2_5 = M2C_FIELD(arg1, s32 *, 0x34);
    M2C_FIELD(arg0, f32 *, 0x14) = (func_0029A248() % temp_s2_5) - (temp_s2_5 >> 1);
    temp_s2_6 = M2C_FIELD(arg1, s32 *, 0x38);
    M2C_FIELD(arg0, f32 *, 0x18) = (func_0029A248() % temp_s2_6) - (temp_s2_6 >> 1);
    M2C_FIELD(arg0, f32 *, 0x1C) = -2450.0f * M2C_FIELD(arg1, f32 *, 0x18);
    func_002BDE38(arg0 + 0x20, arg1 + 0x50);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x38) = M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, u32 *, 0x40) = (u32)func_0029A248() % 19;
    var_f1 = func_002BDC20(arg0, arg0) / var_f20;
    {
        f32 one = 1.0f;
        if (var_f1 > one) {
            var_f1 = one;
        }
    }
    M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg1, f32 *, 0x24) + (M2C_FIELD(arg1, f32 *, 0x28) * (1.0f - var_f1));
}
