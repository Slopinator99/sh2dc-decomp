/* CFLAGS: -O2,p */
/* fog_part_newpos (src/Fog/fog.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"

extern f32 D_002D47F0[4];
extern f32 D_005BA380[4];
void shRandV_asm(void);

void fog_part_newpos(void) {
    register void *part = (void *)0x70003F00;
    register f32 *range = D_002D47F0;
    register f32 *centre = D_005BA380;
    register s32 half = 0x3F000000; /* 0.5f */

    asm {
        or t7, half, zero
        .set noreorder
            lqc2 vf10, 0x0(range)
            qmtc2.ni t7, vf9
            lqc2 vf9, 0x0(centre)
            jal shRandV_asm
            vmove.w vf6, vf0
            jal shRandV_asm
            vadd.xyz vf6, vf4, vf4
            jal shRandV_asm
            vadd.xyz vf7, vf4, vf4
            vsubw.xyz vf6, vf6, vf0w
            vsubw.xyz vf7, vf7, vf0w
            vsubx.xyz vf8, vf4, vf11x
            vmuly.xyz vf6, vf6, vf10y
            vmulz.xyz vf7, vf7, vf10z
            vadd.xyz vf6, vf6, vf9
            vsub.w vf7, vf7, vf7
            vmulw.y vf6, vf6, vf10w
            vsub.w vf8, vf8, vf8
            sqc2 vf6, 0x0(part)
            sqc2 vf7, 0x10(part)
            sqc2 vf8, 0x20(part)
            vsub.xyzw vf6, vf6, vf6
            jal shRandV_asm
            vsub.zw vf7, vf7, vf7
            jal shRandV_asm
            vadd.x vf7, vf0, vf4
            vsubw.z vf6, vf6, vf0w
            vaddx.y vf7, vf0, vf4x
            sqc2 vf6, 0x30(part)
            sqc2 vf7, 0x40(part)
            sq zero, 0x50(part)
        .set reorder
    }
}
