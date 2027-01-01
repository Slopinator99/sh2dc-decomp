/* sh2gfw_Get_DemoSpotPosDirCol (src/GFW/sh2gfw_LightSet.c, beta debug symbols, exact) */
#include "types.h"

extern s32 D_00E55DA0[4];
extern s32 D_00E55D90[4];
extern s32 D_00E55D80[4];

void sh2gfw_Get_DemoSpotPosDirCol(register s32 *arg0, register s32 *arg1, register s32 *arg2) {
    register s32 *s;

    s = D_00E55DA0;
    asm {
        lq t7, 0(s)
        sq t7, 0(arg0)
    }
    s = D_00E55D90;
    asm {
        lq t7, 0(s)
        sq t7, 0(arg1)
    }
    s = D_00E55D80;
    asm {
        lq t7, 0(s)
        sq t7, 0(arg2)
    }
}
