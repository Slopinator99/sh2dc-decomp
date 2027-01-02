/* CFLAGS: -O2,p */
/* clCheckSubLineToColumnPlus (src/Collision/cl_calc2.c, beta debug symbols, exact) */
#include "types.h"

typedef struct { s32 hit; s8 p4[0xc]; f32 pos[4]; } ClHit;
s32 clCheckSubLineToColumnPlus(ClHit *hit, void *p1, void *p2, void *p3) {
    register f32 *pos = hit->pos;

    hit->hit = 0;
    asm {
        .set noreorder
            lqc2 vf1, 0x0(p1)
            lqc2 vf2, 0x0(p2)
            lqc2 vf3, 0x0(p3)
            lqc2 vf4, 0x10(p3)
            vaddw.xz vf5, vf3, vf4w
            vsubw.xz vf6, vf3, vf4w
            vmax.xyz vf7, vf1, vf2
            vmini.xyz vf8, vf1, vf2
            vadd.y vf5, vf0, vf3
            vadd.y vf6, vf0, vf4
            vnop
            vnop
            ctc2.ni zero, vi16
            vsub.xyz vf5, vf5, vf8
            vsub.xyz vf6, vf7, vf6
            vnop
            vnop
            vnop
            vnop
            vnop
            cfc2.ni t0, vi16
            andi t0, t0, 0x80
            bnez t0, end
            vnop
            vsub.xz vf1, vf1, vf3
            vsub.xz vf2, vf2, vf3
            sub.s f0, f0, f0
            vmul.xz vf5, vf1, vf1
            vmul.xz vf6, vf2, vf2
            vsub.xyz vf7, vf2, vf1
            vmul.w vf8, vf4, vf4
            vaddz.x vf5, vf5, vf5z
            vaddz.x vf6, vf6, vf6z
            vmul.xz vf9, vf7, vf7
            vaddw.x vf8, vf0, vf8w
            .word 0x4A0503BD /* vsqrt Q, vf5x */
            vsubw.x vf10, vf0, vf4w
            vaddz.x vf9, vf9, vf9z
            vwaitq
            vaddq.x vf11, vf10, Q
            .word 0x4A0603BD /* vsqrt Q, vf6x */
            qmfc2.ni t0, vf9
            mtc1 t0, f1
            vmul.x vf12, vf11, vf11
            qmfc2.ni t0, vf11
            mtc1 t0, f2
            vwaitq
            vaddq.x vf13, vf10, Q
            vnop
            c.le.s f2, f0
            bc1t L134758
            vnop
            qmfc2.ni t0, vf12
            mtc1 t0, f2
            c.lt.s f1, f2
            bc1t end
            vnop
            vmul.x vf14, vf13, vf13
            qmfc2.ni t0, vf13
            mtc1 t0, f2
            c.le.s f2, f0
            bc1t L134658
            vnop
            qmfc2.ni t0, vf14
            mtc1 t0, f2
            c.lt.s f1, f2
            bc1t end
            vnop
        L134658:
            qmfc2.ni t0, vf7
            mtc1 t0, f1
            c.eq.s f0, f1
            bc1t L1346F8
            vnop
            vnop
            vnop
            vdiv Q, vf7z, vf7x
            vwaitq
            vaddq.x vf10, vf0, Q
            vaddaz.x ACC, vf0, vf1z
            vmsub.x vf11, vf10, vf1
            vaddaw.x ACC, vf0, vf0w
            vmadd.x vf12, vf10, vf10
            vadda.x ACC, vf0, vf0
            vmsuba.x ACC, vf11, vf11
            vmadd.x vf13, vf8, vf12
            qmfc2.ni t0, vf13
            mtc1 t0, f1
            c.lt.s f1, f0
            bc1t end
            vnop
            .word 0x4A0D03BD /* vsqrt Q, vf13x */
            vmul.x vf14, vf10, vf11
            vsub.x vf14, vf0, vf14
            vwaitq
            vaddq.x vf13, vf0, Q
            vdiv Q, vf0w, vf12x
            vadd.x vf8, vf14, vf13
            vsub.x vf9, vf14, vf13
            vaddx.z vf10, vf0, vf10x
            vwaitq
            vmulq.x vf8, vf8, Q
            vmulq.x vf9, vf9, Q
            vaddax.z ACC, vf0, vf11x
            vmaddx.z vf8, vf10, vf8x
            vaddax.z ACC, vf0, vf11x
            vmaddx.z vf9, vf10, vf9x
            j L134718
            vnop
        L1346F8:
            vadda.x ACC, vf0, vf8
            vmsub.x vf5, vf1, vf1
            vadd.x vf8, vf0, vf1
            vadd.x vf9, vf0, vf1
            .word 0x4A0503BD /* vsqrt Q, vf5x */
            vwaitq
            vaddq.z vf8, vf0, Q
            vsubq.z vf9, vf0, Q
        L134718:
            vsub.xz vf10, vf8, vf1
            vsub.xz vf11, vf9, vf1
            vaddz.x vf12, vf0, vf10z
            vaddz.x vf13, vf0, vf11z
            vmula.x ACC, vf10, vf10
            vmsuba.x ACC, vf11, vf11
            vmadda.x ACC, vf12, vf12
            vmsub.x vf14, vf13, vf13
            qmfc2.ni t0, vf14
            mtc1 t0, f1
            c.lt.s f0, f1
            bc1t L134750
            vadd.xz vf5, vf9, vf0
            vadd.xz vf5, vf8, vf0
        L134750:
            j L13475C
            vnop
        L134758:
            vadd.xz vf5, vf1, vf0
        L13475C:
            vaddz.x vf6, vf0, vf7z
            qmfc2.ni t0, vf7
            mtc1 t0, f1
            c.eq.s f0, f1
            bc1f L13478C
            qmfc2.ni t0, vf6
            mtc1 t0, f1
            c.eq.s f0, f1
            bc1f L1347AC
            vnop
            j L1347C8
            vadd.y vf5, vf0, vf1
        L13478C:
            vsub.x vf8, vf5, vf1
            vnop
            vnop
            vdiv Q, vf8x, vf7x
            vadda.y ACC, vf0, vf1
            vwaitq
            j L1347C8
            vmaddq.y vf5, vf7, Q
        L1347AC:
            vsub.z vf8, vf5, vf1
            vnop
            vnop
            vdiv Q, vf8z, vf7z
            vadda.y ACC, vf0, vf1
            vwaitq
            vmaddq.y vf5, vf7, Q
        L1347C8:
            vaddy.x vf8, vf0, vf3y
            vaddy.x vf9, vf0, vf4y
            vaddy.x vf10, vf0, vf5y
            qmfc2.ni t0, vf8
            mtc1 t0, f1
            qmfc2.ni t0, vf10
            mtc1 t0, f2
            c.lt.s f1, f2
            bc1t L134808
            qmfc2.ni t0, vf9
            mtc1 t0, f1
            c.lt.s f2, f1
            bc1t L134840
            vnop
            j L134878
            vnop
        L134808:
            vsuby.x vf11, vf0, vf7y
            vadd.xyz vf5, vf0, vf1
            qmfc2.ni t0, vf11
            mtc1 t0, f1
            c.eq.s f0, f1
            bc1t L134878
            vnop
            vsub.y vf8, vf3, vf1
            vdiv Q, vf8y, vf7y
            vadda.xyz ACC, vf0, vf1
            vwaitq
            vmaddq.xyz vf5, vf7, Q
            j L134878
            vnop
        L134840:
            vaddy.x vf11, vf0, vf7y
            vadd.xyz vf5, vf0, vf1
            qmfc2.ni t0, vf11
            mtc1 t0, f1
            c.eq.s f0, f1
            bc1t L134878
            vnop
            vsub.y vf8, vf4, vf1
            vdiv Q, vf8y, vf7y
            vadda.xyz ACC, vf0, vf1
            vwaitq
            vmaddq.xyz vf5, vf7, Q
            j L134878
            vnop
        L134878:
            vsub.w vf5, vf5, vf5
            addi t0, zero, 0x1
            sw t0, 0x0(hit)
            vadd.xz vf5, vf5, vf3
            sqc2 vf5, 0x0(pos)
        end:
        .set reorder
    }
    return hit->hit;
}
