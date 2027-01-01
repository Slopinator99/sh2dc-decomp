/* fogSetWorldPosV (src/Fog/fog.c, beta debug symbols, exact) */
#include "types.h"

extern u16 D_005BA3F8;
extern s32 D_005BA330[4];

void fogSetWorldPosV(register s32 *arg0) {
    register s32 *s;

    if (!(D_005BA3F8 & 0x40)) {
        s = &D_005BA330[0];
        asm {
            lq t7, 0(arg0)
            sq t7, 0(s)
        }
    }
}
