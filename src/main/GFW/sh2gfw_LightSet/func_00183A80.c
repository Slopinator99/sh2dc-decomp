/* sh2gfw_Get_DemoRefrectionHightLight (src/GFW/sh2gfw_LightSet.c, beta debug symbols, exact) */
#include "types.h"

extern s16 D_00E55CDC;
extern s32 D_00E55E50[4];
extern s32 D_00E55E60[4];

s32 sh2gfw_Get_DemoRefrectionHightLight(register s32 *arg0, register s32 *arg1) {
    register s32 *s;

    if (D_00E55CDC != 0) {
        s = D_00E55E50;
        asm {
            lq t7, 0(s)
            sq t7, 0(arg0)
        }
        s = D_00E55E60;
        asm {
            lq t7, 0(s)
            sq t7, 0(arg1)
        }
    } else {
        return 0;
    }
}
