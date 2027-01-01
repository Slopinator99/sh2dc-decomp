/* sh2gde_get_spotposdir (src/GFW/sh2_get_drawenv.c, beta debug symbols, exact) */
#include "types.h"

extern s32 D_002D6CB0[4];
extern s32 D_002D6CA0[4];

void sh2gde_get_spotposdir(register s32 *arg0, register s32 *arg1) {
    register s32 *s;

    s = &D_002D6CB0[0];
    asm {
        lq t7, 0(s)
        sq t7, 0(arg0)
    }
    s = &D_002D6CA0[0];
    asm {
        lq t7, 0(s)
        sq t7, 0(arg1)
    }
}
