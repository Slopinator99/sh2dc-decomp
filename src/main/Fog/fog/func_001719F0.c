/* CFLAGS: -O2,p */
/* fog_part_alp (src/Fog/fog.c, beta debug symbols, gap) */
#include "types.h"
#include "version.h"

void shSway1f_asm(void);

void fog_part_alp(void) {
    register void *part = (void *)0x70003F00;

    asm {
        .set noreorder
            vaddz.x vf10, vf0, vf25z
            lqc2 vf8, 0x0(part)
            lqc2 vf9, 0x50(part)
            vsubx.y vf11, vf8, vf28x
            qmfc2.ni t7, vf11
            bgez t7, L171A34
            vsub.y vf11, vf8, vf28
            qmfc2.ni t7, vf11
            bgezl t7, L171A34
            vsub.x vf10, vf10, vf10
            vmuly.x vf10, vf10, vf11y
            vmuly.x vf10, vf10, vf25y
        L171A34:
            vsubz.y vf11, vf8, vf28z
            qmfc2.ni t7, vf11
            bgtzl t7, L171A44
            vaddz.x vf10, vf0, vf21z
        L171A44:
            qmfc2.ni t7, vf22
            mtc1 t7, f12
            dsrl32 t7, t7, 0
            jal shSway1f_asm
            mtc1 t7, f13
            mfc1 t7, f4
            qmtc2.ni t7, vf11
            vaddx.y vf9, vf9, vf11x
            vsub.x vf10, vf9, vf10
            vmulz.x vf10, vf10, vf22z
            vsubx.y vf9, vf9, vf10x
            vmulw.y vf9, vf9, vf22w
            vaddy.x vf9, vf9, vf9y
            vmax.x vf9, vf9, vf0
            vminiz.x vf9, vf9, vf21z
            sqc2 vf9, 0x50(part)
        .set reorder
    }
}
