/* CFLAGS: -O2,p --orig-mfc1 */
#pragma fast_fptosi on
#include "types.h"

#define M2C_BITWISE(t, e) ((t)(e))
s32 func_00144AD0();
s32 func_0014A9A0();
f32 func_001758C0(f32, f32);

void func_001652E0(s32 arg0) {
    f32 temp_f20;

    temp_f20 = 6.0f - (0.2f * func_00144AD0());
    func_0014A9A0(arg0, M2C_BITWISE(s32, (temp_f20 + func_001758C0(-2.0f, 0.5f))) << 0xB);
}
