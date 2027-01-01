/* CFLAGS: -O1,p --asm-mark */

#include "types.h"
#include "asm_mark.h"
#pragma opt_common_subs on
s32 func_1D1100(s32, u64);
void func_198A60(s32, f32, s32);
extern volatile f32 D_11376E8;
extern volatile f32 D_11376F0;
extern volatile u32 D_11377B0;
extern s16 D_01F27380[5][2];

s32 func_01F25A60(void) {
    s32 i;
    f32 x;
    f32 dx, dz;

    s32 t;
    u32 f;

    if (func_1D1100(0, 0x10000000000000ULL) == 0) {
        return 0;
    }
    for (i = 0; i < 5; i++) {
        t = D_01F27380[i][0];
        ITOF_N(t, x);
        dx = 1.25f * (D_11376F0 - x);
        t = D_01F27380[i][1];
        ITOF_N(t, x);
        dz = D_11376E8 - x;
        dx = dx * dx;
        dz = dz * dz;
        if (dx + dz < 400.0f) {
            break;
        }
    }
    if (i == 5) {
        return 0;
    }
    func_198A60(0x4A49, 1.0f, -0xF);
    f = D_11377B0;
    if ((f >> 19) & 1) {
        if (i == 1) D_11377B0 = f | 0x400000;
        if (i == 2) D_11377B0 |= 0x200000;
        if (i == 3) D_11377B0 |= 0x800000;
    }
    f = D_11377B0;
    if ((f >> 18) & 1) {
        if (i == 0) D_11377B0 = f | 0x800000;
        if (i == 2) D_11377B0 |= 0x200000;
        if (i == 3) D_11377B0 |= 0x400000;
    }
    f = D_11377B0;
    if ((f >> 17) & 1) {
        if (i == 0) D_11377B0 = f | 0x800000;
        if (i == 1) D_11377B0 |= 0x400000;
        if (i == 3) D_11377B0 |= 0x200000;
    }
    return 1;
}
