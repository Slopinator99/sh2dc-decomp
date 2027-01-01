/* fogSetWorldScreenM (src/Fog/fog.c, beta debug symbols, exact) */
#include "types.h"

extern s32 D_005BA290[16];

void fogSetWorldScreenM(register s32 *arg0) {
    register s32 *s;

    s = &D_005BA290[0];
    asm {
        lq t6, 0(arg0)
        lq t7, 0x10(arg0)
        sq t6, 0(s)
        sq t7, 0x10(s)
        lq t6, 0x20(arg0)
        lq t7, 0x30(arg0)
        sq t6, 0x20(s)
        sq t7, 0x30(s)
    }
}
