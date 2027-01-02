/* CFLAGS: -O2,p */
/* clCheckSubLineToPlane (src/Collision/cl_calc2.c, beta debug symbols, exact) */
#include "types.h"

typedef struct { s32 hit; s8 p4[0xc]; f32 pos[4]; } ClHit;
s32 clCheckSubLineToPlane(ClHit *hit, void *p1, void *p2, void *p3, void *p4, void *p5, void *p6) {
    register f32 *pos = hit->pos;

    hit->hit = 0;
    asm {
        .set noreorder
            lqc2 vf1, 0x0(p1)
            lqc2 vf2, 0x0(p2)
            lqc2 vf3, 0x0(p3)
            lqc2 vf4, 0x0(t0)
            lqc2 vf5, 0x0(t1)
            lqc2 vf6, 0x0(p6)
            vmax.xyz vf7, vf3, vf4
            vmax.xyz vf8, vf5, vf6
            vmini.xyz vf9, vf3, vf4
            vmini.xyz vf10, vf5, vf6
            vmax.xyz vf7, vf7, vf8
            vmini.xyz vf8, vf1, vf2
            vmini.xyz vf9, vf9, vf10
            vmax.xyz vf10, vf1, vf2
            vsub.w vf1, vf1, vf1
            vnop
            vnop
            ctc2.ni zero, vi16
            vsub.xyz vf7, vf7, vf8
            vsub.xyz vf8, vf10, vf9
            vnop
            vnop
            vnop
            vnop
            vnop
            cfc2.ni t0, vi16
            andi t0, t0, 0x80
            bnez t0, end
            vsub.xyz vf13, vf4, vf3
            vsub.xyz vf14, vf5, vf3
            vsub.xyz vf17, vf1, vf3
            vsub.xyz vf12, vf2, vf1
            sub.s f0, f0, f0
            vopmula.xyz ACC, vf14, vf13
            vopmsub.xyz vf7, vf13, vf14
            vsub.xyz vf14, vf5, vf4
            vsub.xyz vf15, vf6, vf5
            vsub.xyz vf16, vf3, vf6
            vaddy.x vf8, vf0, vf7y
            vaddz.x vf9, vf0, vf7z
            vadda.x ACC, vf0, vf0
            vmsuba.x ACC, vf7, vf3
            vmsubay.x ACC, vf8, vf3y
            vmsubz.x vf10, vf9, vf3z
            vmula.x ACC, vf7, vf1
            vmadday.x ACC, vf8, vf1y
            vmaddz.x vf11, vf9, vf1z
            vadda.x ACC, vf0, vf10
            vmadda.x ACC, vf7, vf2
            vmadday.x ACC, vf8, vf2y
            vnop
            vnop
            vnop
            ctc2.ni zero, vi16
            vmaddz.x vf9, vf9, vf2z
            vadd.x vf8, vf11, vf10
            vnop
            vnop
            vnop
            vnop
            vnop
            cfc2.ni t0, vi16
            andi t0, t0, 0x80
            beqz t0, end
            vopmula.xyz ACC, vf13, vf12
            vopmsub.xyz vf21, vf12, vf13
            vaddy.x vf9, vf0, vf17y
            vaddz.x vf10, vf0, vf17z
            vsub.xyz vf18, vf1, vf4
            vmula.x ACC, vf17, vf21
            vmadday.x ACC, vf9, vf21y
            vmaddz.x vf17, vf10, vf21z
            vopmula.xyz ACC, vf14, vf12
            vopmsub.xyz vf22, vf12, vf14
            vaddy.x vf9, vf0, vf18y
            qmfc2.ni t0, vf17
            mtc1 t0, f1
            c.lt.s f0, f1
            bc1t end
            vaddz.x vf10, vf0, vf18z
            vmula.x ACC, vf18, vf22
            vmadday.x ACC, vf9, vf22y
            vsub.xyz vf19, vf1, vf5
            vmaddz.x vf18, vf10, vf22z
            vopmula.xyz ACC, vf15, vf12
            vopmsub.xyz vf23, vf12, vf15
            vaddy.x vf9, vf0, vf19y
            qmfc2.ni t0, vf18
            mtc1 t0, f1
            c.lt.s f0, f1
            bc1t end
            vaddz.x vf10, vf0, vf19z
            vmula.x ACC, vf19, vf23
            vmadday.x ACC, vf9, vf23y
            vsub.xyz vf20, vf1, vf6
            vmaddz.x vf19, vf10, vf23z
            vopmula.xyz ACC, vf16, vf12
            vopmsub.xyz vf24, vf12, vf16
            vaddy.x vf9, vf0, vf20y
            qmfc2.ni t0, vf19
            mtc1 t0, f1
            c.lt.s f0, f1
            bc1t end
            vaddz.x vf10, vf0, vf20z
            vmula.x ACC, vf20, vf24
            vmadday.x ACC, vf9, vf24y
            vnop
            vmaddz.x vf20, vf10, vf24z
            vaddy.x vf10, vf0, vf7y
            vaddz.x vf11, vf0, vf7z
            vnop
            qmfc2.ni t0, vf20
            mtc1 t0, f1
            c.lt.s f0, f1
            bc1t end
            vmula.x ACC, vf7, vf12
            vmadday.x ACC, vf10, vf12y
            vmaddz.x vf10, vf11, vf12z
            addi t1, zero, 0x1
            vnop
            vnop
            qmfc2.ni t0, vf10
            mtc1 t0, f1
            c.eq.s f0, f1
            bc1t L134340
            vnop
            vdiv Q, vf8x, vf10x
            vadda.xyz ACC, vf0, vf1
            vnop
            vnop
            vnop
            vnop
            vnop
            vwaitq
            vmsubq.xyz vf1, vf12, Q
            vnop
            vnop
            vnop
        L134340:
            sqc2 vf1, 0x0(pos)
            sw t1, 0x0(hit)
        end:
        .set reorder
    }
    return hit->hit;
}
