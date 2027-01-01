/* shGetJamesLightPosOriginal_Reverse (src/Chacter/m3_rpjames.c, beta debug symbols, exact) */
#include "types.h"

extern s32 D_003FF880[4];
extern s32 D_003FF890[4];

void shGetJamesLightPosOriginal_Reverse(register s32 *arg0, register s32 *arg1) {
    register s32 *s;

    s = &D_003FF880[0];
    asm {
        lq t7, 0(s)
        sq t7, 0(arg0)
    }
    s = &D_003FF890[0];
    asm {
        lq t7, 0(s)
        sq t7, 0(arg1)
    }
}
