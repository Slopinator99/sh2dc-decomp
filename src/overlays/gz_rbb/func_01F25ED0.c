/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

typedef struct { f32 x; f32 z; } XZ;
extern f32 D_11376F0;
extern f32 D_11376E8;
extern volatile u32 D_11377B0;
extern XZ D_01F26B10[];
s32 func_1D1100(s32, u64);
void func_198A60(s32, f32, s32);

s32 func_01F25ED0(void) {
    s32 i;
    f32 dx, dz, r;

    if (func_1D1100(0, 0x10000000000000ULL) == 0) {
        return 0;
    }
    i = 0;
    while (i < 6) {
        dx = D_11376F0 - D_01F26B10[i].x;
        dx = dx * dx;
        dz = D_11376E8 - D_01F26B10[i].z;
        dz = dz * dz;
        r = 19.0f;
        r = r * r;
        if (dx + dz < r) {
            break;
        }
        i++;
        asm { nop }
    }
    if (i == 6) {
        return 0;
    }
    func_198A60(0x4A49, 1.0f, -0xF);
    if (i == 3) {
        return 1;
    }
    if (i == 4) {
        D_11377B0 |= 0x400000;
        return 1;
    }
    return 0;
}
