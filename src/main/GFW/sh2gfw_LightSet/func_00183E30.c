/* sh2gfw_Get_DemoSpotParm (src/GFW/sh2gfw_LightSet.c, beta debug symbols, exact) */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));

extern s32 D_00E55DB0[];

void sh2gfw_Get_DemoSpotParm(register s32 *arg0) {
    register s32 *s = D_00E55DB0;
    asm {
        lq t7, 0(s)
        sq t7, 0(arg0)
    }
}
