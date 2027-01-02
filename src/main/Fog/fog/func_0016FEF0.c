/* CFLAGS: -O2,p */
/* fog_init_part_sub (src/Fog/fog.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"

extern f32 D_002D47F0[4];
extern f32 D_005BA340[4];
extern s8 D_005BA3F2;
extern s16 D_005BA3EE;
void shRandV_asm(void);

void fog_init_part_sub(void *part_) {
    register void *part = part_;
    register f32 *range = D_002D47F0;
    register f32 *centre = D_005BA340;
    register s32 flat = D_005BA3F2;
    register s32 type = D_005BA3EE;

    asm {
        .set noreorder
            lui t7, 0x3F00
            lqc2 vf10, 0x0(range)
            qmtc2.ni t7, vf11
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
            vmulx.xyz vf6, vf6, vf10x
            vmulz.xyz vf7, vf7, vf10z
            vadd.xyz vf6, vf6, vf9
            vsub.w vf7, vf7, vf7
            beqz flat, L16FF8C
            vsub.w vf8, vf8, vf8
            vabs.y vf6, vf6
            vsub.y vf6, vf0, vf6
            vmulw.y vf6, vf6, vf10w
        L16FF8C:
            sqc2 vf6, 0x0(part)
            sqc2 vf7, 0x10(part)
            sqc2 vf8, 0x20(part)
            vsub.xyzw vf6, vf6, vf6
            jal shRandV_asm
            vsub.w vf7, vf7, vf7
            jal shRandV_asm
            vadd.x vf7, vf0, vf4
            qmtc2.ni type, vf8
            vaddx.y vf7, vf0, vf4x
            vitof0.x vf8, vf8
            vsubw.z vf6, vf6, vf0w
            vaddz.x vf7, vf0, vf8z
            vsub.yzw vf8, vf8, vf8
            sqc2 vf6, 0x30(part)
            sqc2 vf7, 0x40(part)
            sqc2 vf8, 0x50(part)
        .set reorder
    }
}
