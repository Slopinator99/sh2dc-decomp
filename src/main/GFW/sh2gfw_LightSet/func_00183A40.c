/* sh2gfw_Set_DemoRefrectionHighLight (src/GFW/sh2gfw_LightSet.c, beta debug symbols, exact) */
#include "types.h"

extern s16 D_00E55CDC;
extern s32 DARK_Hosei[4];
extern s32 D_00E55E60[4];

void sh2gfw_Set_DemoRefrectionHighLight(register s32 *arg0, register s32 *arg1) {
    register s32 *s;

    D_00E55CDC = 1;
    s = DARK_Hosei;
    asm {
        lq t7, 0(arg0)
        sq t7, 0(s)
    }
    s = D_00E55E60;
    asm {
        lq t7, 0(arg1)
        sq t7, 0(s)
    }
}
