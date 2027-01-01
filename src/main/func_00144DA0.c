/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00144980();
s32 func_00144AD0();
s32 func_00175770();
f32 func_001758C0(f32, f32);

void func_00144DA0(s8 *arg0, f32 fparg0, f32 fparg1) {
    f32 var_f20;
    f32 var_f21;
    f32 var_f22;
    f32 var_f22_2;
    s32 temp_v0;
    s8 temp_a0;
    s8 temp_a0_2;
    s8 *temp_s0;

    var_f21 = fparg0;
    var_f20 = fparg1;
    temp_s0 = (signed char *)(M2C_FIELD(arg0, s32 *, 0x20) + 0x110);
    temp_a0 = M2C_FIELD(arg0, s8 *, 0);
    if ((temp_a0 == 1) || (temp_a0 == 2) || (temp_a0 == 6)) {
        temp_v0 = func_00144980(temp_a0);
        switch (temp_v0) {
        case 2:
            var_f21 *= 1.5f;
            break;
        case 3:
            var_f21 *= 1.5f;
            var_f20 *= 1.2f;
            break;
        case 4:
        case 5:
            var_f21 *= 2.0f;
            var_f20 *= 1.5f;
            break;
        }
    }
    temp_a0_2 = M2C_FIELD(arg0, s8 *, 0);
#ifndef VERSION_2001
    if ((temp_a0_2 == 1) || (temp_a0_2 == 2) || (temp_a0_2 == 6) || (temp_a0_2 == 0xA)) {
        var_f22 = func_001758C0(-0.5f, 1.0f);
        if ((var_f22 < 0.0f) && (func_00144AD0() >= 2) && (func_00175770() & 0x1000)) {
            var_f22 = 2.0f * -var_f22;
        }
        var_f21 *= 1.0f + var_f22;
        var_f22_2 = func_001758C0(-0.3f, 1.0f);
        if ((var_f22_2 < 0.0f) && (func_00144AD0() >= 2) && (func_00175770() & 0x1000)) {
            var_f22_2 = 2.0f * -var_f22_2;
        }
        var_f20 *= 1.0f + var_f22_2;
    }
#endif
    M2C_FIELD(temp_s0, f32 *, 0x58) = var_f21;
    M2C_FIELD(temp_s0, f32 *, 0x54) = var_f21;
    M2C_FIELD(temp_s0, f32 *, 0x5C) = 100.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = var_f20;
    M2C_FIELD(arg0, f32 *, 0x54) = var_f20;
    M2C_FIELD(temp_s0, s32 *, 0x28) = 0;
}
