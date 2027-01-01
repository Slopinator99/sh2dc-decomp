/* CFLAGS: -O1,p --orig-mfc1 */
#pragma fast_fptosi on
/* enNSESetMoveCount (src/Enemy/en_nse.c, beta debug symbols) */
#include "types.h"

#define M2C_BITWISE(t, e) ((t)(e))
s32 func_00144AD0();
s32 func_0014A9A0();
f32 func_001758C0(f32, f32);

void func_0015E7D0(s32 arg0) {
    f32 temp_f20;
    f32 h;

    temp_f20 = 8.0f - (0.4f * func_00144AD0());
    h = 0.5f;
    func_0014A9A0(arg0, M2C_BITWISE(s32, (temp_f20 + func_001758C0(-2.0f, h))) << 0xB);
}
