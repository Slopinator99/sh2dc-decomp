/* CFLAGS: -O2,p */
/* clCheckSubColumnToColumn (src/Collision/cl_calc2.c, beta debug symbols, exact) */
#include "types.h"

typedef struct { s32 hit; s8 p4[0x1c]; f32 pos[4]; } ClHit;
s32 clCheckSubColumnToColumn(ClHit *hit, void *p1, void *p2) {
    register f32 *pos = hit->pos;

    hit->hit = 0;
    asm {
        .set noreorder
            lqc2 vf1, 0x0(p1)
            lqc2 vf2, 0x10(p1)
            lqc2 vf3, 0x0(p2)
            lqc2 vf4, 0x10(p2)
            vaddw.xz vf5, vf1, vf2w
            vsubw.xz vf6, vf3, vf4w
            vaddw.xz vf7, vf3, vf4w
            vsubw.xz vf8, vf1, vf2w
            vnop
            vnop
            ctc2.ni zero, vi16
            vsub.xz vf5, vf5, vf6
            vsub.xz vf6, vf7, vf8
            vsub.y vf7, vf1, vf4
            vsub.y vf8, vf3, vf2
            vnop
            vnop
            vnop
            vnop
            vnop
            cfc2.ni t0, vi16
            andi t0, t0, 0x80
            bnez t0, end
            vnop
            vsub.z vf6, vf3, vf1
            vsub.xz vf5, vf3, vf1
            vadd.w vf7, vf2, vf4
            sub.s f0, f0, f0
            vaddz.x vf6, vf0, vf6z
            vmula.x ACC, vf5, vf5
            vaddw.x vf7, vf0, vf7w
            vsub.yw vf1, vf1, vf1
            vmadd.x vf6, vf6, vf6
            vnop
            vnop
            vnop
            .word 0x4A0603BD /* vsqrt Q, vf6x */
            vnop
            vnop
            vnop
            vnop
            vnop
            vwaitq
            vsubq.x vf8, vf7, Q
            vaddq.x vf6, vf0, Q
            vnop
            vnop
            qmfc2.ni t0, vf8
            mtc1 t0, f1
            c.lt.s f1, f0
            bc1t end
            vaddw.x vf8, vf8, vf0w
            vnop
            vnop
            vnop
            vdiv Q, vf8x, vf6x
            vnop
            vnop
            vnop
            vnop
            vnop
            vwaitq
            vmulq.xz vf5, vf5, Q
            vnop
            addi t0, zero, 0x1
            sw t0, 0x0(hit)
            sqc2 vf5, 0x0(pos)
        end:
        .set reorder
    }
    return hit->hit;
}
