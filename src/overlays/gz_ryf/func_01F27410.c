/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern f32 D_11376F0;
extern volatile f32 D_11376E8;
extern s8 D_1137C4C[];
extern u32 D_11377B0[];
extern s8 D_01F29680[][8];
extern s8 D_01F296A0[][4];
extern volatile u32 D_11377E0;
s32 func_1D1100(s32, u64);
void func_198A60(s32, f32, s32);
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

void func_01F27410(void) {
    s32 i;
    s32 n;
    f32 f;

    if (func_1D1100(0, 0x10000000000000ULL) == 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (!(D_11376F0 < -64.0f + 34.0f * i) && D_11376F0 < -64.0f + 34.0f * (i + 1)) {
            f = D_11376E8;
            if (!(f < -55.0f) && f < -5.0f) {
                D_1137C4C[i] = (D_1137C4C[i] + 1) & 7;
                func_198A60(0x4A45, 1.0f, 0x24 - i * 24);
            } else if (!(f < -5.0f) && f < 45.0f) {
                D_1137C4C[i] = (D_1137C4C[i] - 1) & 7;
                func_198A60(0x4A45, 1.0f, 0x24 - i * 24);
            }
        }
    }
    n = 0;
    for (i = 0; i < 5; i++) {
        if (BIT(D_11377B0, i + 0x196)) {
            n += 1 << i;
        }
    }
    for (i = 0; i < 4; i++) {
        if (D_01F29680[i][D_1137C4C[i]] != D_01F296A0[n][i]) {
            return;
        }
    }
    D_11377E0 |= 0x20000000;
    func_198A60(0x44C3, 1.0f, 0);
}
