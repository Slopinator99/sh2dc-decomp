/* vcAdjustWatchYLimitHighWhenFarView (src/view/vc_main.c, beta debug symbols, exact) */
#include "types.h"

typedef struct {
    s8 pad0[0x24];
    s32 mode;
} Ctx;
extern Ctx *D_011377A0;
extern f32 D_010F6C10;
extern f32 D_010F6C18;
f32 func_00175220(f32, f32);
f32 func_00175440(f32);
f32 func_001754F0(f32);

void func_001A0D50(register f32 *p, register f32 *q) {
    f32 a;
    f32 b;
    f32 c;
    register f32 d;

    a = func_00175220(6500.0f, -(-2500.0f - q[1]));
    b = a - func_00175220(D_010F6C10, D_010F6C18 / 2.0f);
    asm {
        lwc1 d, 0(p)
        lwc1 f8, 0(q)
        lwc1 f9, 8(p)
        lwc1 f10, 8(q)
        sub.s d, d, f8
        sub.s f9, f9, f10
        mula.s d, d
        madd.s d, f9, f9
        .word 0x461705C4
    }
    c = func_00175220(d, -(p[1] - q[1]));
    if (c > b) {
        p[1] = q[1] - d * func_00175440(b) / func_001754F0(b);
    }
    switch (D_011377A0->mode) {
    case 9:
        if (c > -0.3926991f) {
            p[1] = q[1] - d * func_00175440(-0.3926991f) / func_001754F0(-0.3926991f);
        }
        break;
    }
}
