/* shGetJamesLightPos (src/Chacter/m3_play.c, beta debug symbols, exact) */
#include "types.h"

extern s32 D_003FF820[4];
extern s32 D_003FF830[4];

void shGetJamesLightPos(register s32 *arg0, register s32 *arg1) {
    register s32 *s;

    s = &D_003FF820[0];
    asm {
        lq t7, 0(s)
        sq t7, 0(arg0)
    }
    s = &D_003FF830[0];
    asm {
        lq t7, 0(s)
        sq t7, 0(arg1)
    }
}
