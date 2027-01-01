/* fogSetCameraPosV (src/Fog/fog.c, beta debug symbols, exact) */
#include "types.h"

extern s32 D_005BA310[4];

void fogSetCameraPosV(register s32 *arg0) {
    register s32 *s;

    s = &D_005BA310[0];
    asm {
        lq t7, 0(arg0)
        sq t7, 0(s)
    }
}
