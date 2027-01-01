#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 shGetJamesLightPosOriginal();
s32 func_0017BB80();
s32 func_0017BBB0();
s32 func_0017BBE0();
s32 shGetJamesLightPosOriginal_Reverse();
s32 func_002BDE38();

void func_0018E200(s32 arg0, s8 *arg1, s32 arg2) {
    f32 var_f0;

    if (func_0017BB80() != 0) {
        if (arg2 != 0) {
            shGetJamesLightPosOriginal_Reverse(arg1 + 0x20, arg1 + 0x10);
        } else {
            shGetJamesLightPosOriginal(arg1 + 0x20, arg1 + 0x10);
        }
    } else {
        func_002BDE38(arg1 + 0x20, func_0017BBB0());
        func_002BDE38(arg1 + 0x10, func_0017BBE0());
        M2C_FIELD(arg1, f32 *, 0x24) = M2C_FIELD(arg1, f32 *, 0x24) + ((50.0f * M2C_FIELD(arg1, f32 *, 0x14)) - 3.0f);
        M2C_FIELD(arg1, f32 *, 0x28) = M2C_FIELD(arg1, f32 *, 0x28) + ((50.0f * M2C_FIELD(arg1, f32 *, 0x18)) - 20.0f);
    }
    if (arg2 != 0) {
        var_f0 = 0.6f;
    } else {
        var_f0 = 1.0f;
    }
    M2C_FIELD(arg1, f32 *, 0) = var_f0;
}
