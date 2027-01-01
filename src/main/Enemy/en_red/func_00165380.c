/* CFLAGS: -O1,p --orig-mfc1 */
#pragma fast_fptosi on
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
void func_0014AB90(s32, f32, s32);
f32 func_001757A0();
f32 func_00206960();

void func_00165380(s8 *arg0) {
    f32 temp_f20;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_v1 < 0x12C) {
        M2C_FIELD(arg0, s32 *, 0xAC) = temp_v1 + 1;
        return;
    }
    if ((M2C_FIELD(arg0, s8 *, 9) == 2) || (temp_f20 = func_001757A0(), (temp_f20 < (0.2f * func_00206960())))) {
        func_0014AB90(M2C_BITWISE(s32, (2.0f * func_001757A0())) + 0x3EF6, 1.0f, M2C_FIELD(arg0, s32 *, 0x20) + 0x20);
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
}
