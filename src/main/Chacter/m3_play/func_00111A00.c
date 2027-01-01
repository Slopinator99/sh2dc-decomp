/* shGetJamesLightPosOriginal (src/Chacter/m3_play.c, beta debug symbols, exact) */
#include "types.h"

extern s32 D_003FF840[4];
extern s32 D_003FF850[4];

void shGetJamesLightPosOriginal(register s32 *arg0, register s32 *arg1) {
    register s32 *s;

    s = &D_003FF840[0];
    asm {
        lq t7, 0(s)
        sq t7, 0(arg0)
    }
    s = &D_003FF850[0];
    asm {
        lq t7, 0(s)
        sq t7, 0(arg1)
    }
}
