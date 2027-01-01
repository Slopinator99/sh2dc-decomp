/* CFLAGS: -O1,p --asm-mark */

#include "types.h"
#include "asm_mark.h"
#pragma opt_common_subs on
s32 func_1D1100(s32, u64);
void func_198A60(s32, f32, s32);
extern volatile f32 D_11376E8;
extern volatile f32 D_11376F0;
extern volatile u32 D_11377C4;
extern volatile u8 D_1236255;
typedef struct { s32 x, z; } P;
extern P D_01F29AC0[];
extern s8 D_1F29C20[];

void func_01F283E0(void) {
    s32 i;
    s32 j;
    f32 r;
    f32 x;
    f32 dx, dz;

    s32 n;
    s32 v;

    if (func_1D1100(0, 0x10000000000000ULL) == 0) {
        return;
    }
    n = 13;
    ITOF(n, r);
    r = r * r;
    for (i = 0; i < 9; i++) {
        n = D_01F29AC0[i].x;
        ITOF_W(n, x);
        dx = 1.25f * (x - D_11376F0);
        n = D_01F29AC0[i].z;
        ITOF_W(n, x);
        dz = x - D_11376E8;
        dx = dx * dx;
        dz = dz * dz;
        if (dx + dz < r) {
            for (j = 0; j < 3; j++) {
                D_1F29C20[j] = D_1F29C20[j + 1];
            }
            D_1F29C20[3] = i + 1;
            func_198A60(0x4A55, 0.7f, 0);
            break;
        }
    }
    v = D_1236255;
    if (v == 0 || v == 1) {
        if (D_1F29C20[0] == 7 && D_1F29C20[1] == 3 && D_1F29C20[2] == 3 && D_1F29C20[3] == 5) {
            D_11377C4 |= 0x200000;
            func_198A60(0x4A41, 1.0f, -0x1E);
        }
    } else if (D_1F29C20[0] == 1 && D_1F29C20[1] == 3 && D_1F29C20[2] == 2 && D_1F29C20[3] == 8) {
        D_11377C4 |= 0x200000;
        func_198A60(0x4A41, 1.0f, -0x1E);
    }
}
