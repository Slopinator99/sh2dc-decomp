/* sh2gfw_Set_SpotLight (src/GFW/sh2gfw_LightSet.c, beta debug symbols, gap) */
#include "types.h"

f32 func_001754F0(f32);
extern s16 D_00E55CD8;
extern s32 D_00E55DA0[4];
extern s32 D_00E55D90[4];
extern s32 D_00E55D80[4];
extern f32 D_00E55DB0[4];

void sh2gfw_Set_SpotLight(register s32 *arg0, register s32 *arg1, register s32 *arg2, f32 a, f32 b, f32 c) {
    register s32 *s;

    D_00E55CD8 = 1;
    s = D_00E55DA0;
    asm {
        lq t7, 0(arg1)
        sq t7, 0(s)
    }
    s = D_00E55D90;
    asm {
        lq t7, 0(arg0)
        sq t7, 0(s)
    }
    s = D_00E55D80;
    asm {
        lq t7, 0(arg2)
        sq t7, 0(s)
    }
    D_00E55DB0[0] = a;
    D_00E55DB0[1] = func_001754F0(c);
    D_00E55DB0[2] = b;
    D_00E55DB0[3] = c;
    D_00E55D80[3] = 0;
}
