/* CFLAGS: -O2,p */
/* fog_part_grid (src/Fog/fog.c, beta debug symbols, gap) */
#include "types.h"
#include "version.h"

void fog_part_grid(void) {
    register u32 spr = 0x70000000;
    register void *part = (void *)(spr | 0x3F00);
    register f32 *grid = (f32 *)(spr | 0x800);

    asm {
        .set noreorder
            lqc2 vf4, 0x0(part)
            vaddw.xyz vf12, vf0, vf0w
            vmulz.xyz vf6, vf4, vf24z
            qmfc2.ni s0, vf12
            vmulw.y vf6, vf6, vf25w
            qmfc2.ni t0, vf6
            vftoi0.xyz vf5, vf6
            pcgtw t1, zero, t0
            vitof0.xyz vf5, vf5
            pand t1, s0, t1
            qmtc2.ni t1, vf8
            vsub.xyz vf5, vf5, vf8
            vsub.xyz vf7, vf6, vf5
            vftoi0.xyz vf5, vf5
            qmfc2.ni t1, vf7
            qmfc2.ni t0, vf5
            mtc1 t1, f8
            dsrl32 t3, t0, 0
            dsrl32 t7, t1, 0
            pexew t4, t0
            pexew t1, t1
            mtc1 t7, f9
            mtc1 t1, f10
            vsub.xyz vf8, vf12, vf7
            andi t2, t0, 0x7
            andi t3, t3, 0x7
            andi t4, t4, 0x7
            qmfc2.ni t0, vf8
            addi t5, t2, 0x1
            addi t6, t3, 0x1
            addi t7, t4, 0x1
            mtc1 t0, f11
            dsrl32 t1, t0, 0
            pexew t0, t0
            mtc1 t1, f12
            mtc1 t0, f13
            andi t5, t5, 0x7
            andi t6, t6, 0x7
            andi t7, t7, 0x7
            sll t2, t2, 2
            sll t3, t3, 5
            sll t4, t4, 8
            sll t5, t5, 2
            sll t6, t6, 5
            sll t7, t7, 8
            addu t4, t4, grid
            addu t7, t7, grid
            add.s f14, f12, f13
            add.s f15, f9, f13
            add.s f13, f12, f10
            add.s f12, f9, f10
            addu t1, t3, t4
            addu t4, t4, t6
            addu t3, t3, t7
            addu t6, t6, t7
            addu t0, t2, t1
            addu t1, t5, t1
            lwc1 f9, 0x0(t0)
            lwc1 f10, 0x0(t1)
            add.s f9, f9, f11
            add.s f10, f10, f8
            add.s f9, f9, f14
            add.s f10, f10, f14
            swc1 f9, 0x0(t0)
            swc1 f10, 0x0(t1)
            addu t0, t2, t4
            addu t1, t5, t4
            lwc1 f9, 0x0(t0)
            lwc1 f10, 0x0(t1)
            add.s f9, f9, f11
            add.s f10, f10, f8
            add.s f9, f9, f15
            add.s f10, f10, f15
            swc1 f9, 0x0(t0)
            swc1 f10, 0x0(t1)
            addu t0, t2, t3
            addu t1, t5, t3
            lwc1 f9, 0x0(t0)
            lwc1 f10, 0x0(t1)
            add.s f9, f9, f11
            add.s f10, f10, f8
            add.s f9, f9, f13
            add.s f10, f10, f13
            swc1 f9, 0x0(t0)
            swc1 f10, 0x0(t1)
            addu t0, t2, t6
            addu t1, t5, t6
            lwc1 f9, 0x0(t0)
            lwc1 f10, 0x0(t1)
            lqc2 vf4, 0x20(part)
            add.s f9, f9, f11
            add.s f10, f10, f8
            add.s f9, f9, f12
            add.s f10, f10, f12
            vadd.xyz vf6, vf6, vf4
            swc1 f9, 0x0(t0)
            swc1 f10, 0x0(t1)
            qmfc2.ni t0, vf6
            vftoi0.xyz vf5, vf6
            pcgtw t1, zero, t0
            vitof0.xyz vf5, vf5
            pand t1, s0, t1
            qmtc2.ni t1, vf8
            vsub.xyz vf5, vf5, vf8
            vsub.xyz vf7, vf6, vf5
            vftoi0.xyz vf5, vf5
            vadd.xyz vf8, vf0, vf0
            qmfc2.ni t0, vf5
            vadd.xyz vf9, vf0, vf0
            dsrl32 t3, t0, 0
            pexew t4, t0
            andi t2, t0, 0x7
            andi t3, t3, 0x7
            andi t4, t4, 0x7
            addi t5, t2, 0x1
            addi t6, t3, 0x1
            addi t7, t4, 0x1
            andi t5, t5, 0x7
            andi t6, t6, 0x7
            andi t7, t7, 0x7
            pextlw t0, t3, t2
            pextlw t1, t6, t5
            pcpyld t0, t4, t0
            pcpyld t1, t7, t1
            por s1, zero, t0
            por s2, zero, t1
            sll t2, t2, 2
            sll t3, t3, 5
            sll t4, t4, 8
            sll t5, t5, 2
            sll t6, t6, 5
            sll t7, t7, 8
            addu t4, t4, spr
            addu t7, t7, spr
            addu s0, t3, t4
            addu t4, t4, t6
            addu t3, t3, t7
            addu t6, t6, t7
            addu t0, t2, s0
            addu t1, t5, s0
            lw t0, 0(t0)
            lw t1, 0(t1)
            nop
            nop
            qmtc2.ni t0, vf10
            qmtc2.ni t1, vf11
            vsubx.xyz vf9, vf9, vf10x
            vaddx.x vf8, vf8, vf11x
            vsubx.yz vf9, vf9, vf11x
            addu t0, t2, t4
            addu t1, t5, t4
            lw t0, 0(t0)
            lw t1, 0(t1)
            nop
            nop
            qmtc2.ni t0, vf10
            qmtc2.ni t1, vf11
            vaddx.y vf8, vf8, vf10x
            vsubx.xz vf9, vf9, vf10x
            vaddx.xy vf8, vf8, vf11x
            vsubx.z vf9, vf9, vf11x
            addu t0, t2, t3
            addu t1, t5, t3
            lw t0, 0(t0)
            lw t1, 0(t1)
            nop
            nop
            qmtc2.ni t0, vf10
            qmtc2.ni t1, vf11
            vaddx.z vf8, vf8, vf10x
            vsubx.xy vf9, vf9, vf10x
            vaddx.xz vf8, vf8, vf11x
            vsubx.y vf9, vf9, vf11x
            addu t0, t2, t6
            addu t1, t5, t6
            lw t0, 0(t0)
            lw t1, 0(t1)
            nop
            nop
            qmtc2.ni t0, vf10
            qmtc2.ni t1, vf11
            vaddx.yz vf8, vf8, vf10x
            vsubx.x vf9, vf9, vf10x
            vaddx.xyz vf8, vf8, vf11x
            addi t2, s1, -0x1
            addi t5, s2, 0x1
            andi t2, t2, 0x7
            andi t5, t5, 0x7
            sll t2, t2, 2
            sll t5, t5, 2
            addu t0, t2, s0
            addu t1, t5, s0
            lwc1 f8, 0(t0)
            lwc1 f9, 0(t1)
            addu t0, t2, t4
            addu t1, t5, t4
            lwc1 f10, 0(t0)
            lwc1 f11, 0(t1)
            addu t0, t2, t3
            addu t1, t5, t3
            add.s f8, f8, f10
            add.s f9, f9, f11
            lwc1 f10, 0(t0)
            lwc1 f11, 0(t1)
            addu t0, t2, t6
            addu t1, t5, t6
            add.s f8, f8, f10
            add.s f9, f9, f11
            lwc1 f10, 0(t0)
            lwc1 f11, 0(t1)
            add.s f8, f8, f10
            add.s f9, f9, f11
            mfc1 t0, f8
            mfc1 t1, f9
            qmtc2.ni t0, vf10
            qmtc2.ni t1, vf11
            vsubx.x vf8, vf8, vf10x
            vaddx.x vf9, vf9, vf11x
            andi t2, s1, 0x7
            andi t5, s2, 0x7
            dsrl32 t3, s1, 0
            dsrl32 t6, s2, 0
            pexew t4, s1
            pexew t7, s2
            sll s3, t4, 8
            sll s4, t7, 8
            sll s0, t2, 2
            addi s1, t3, -0x1
            addi s2, t6, -0x1
            andi s1, s1, 0x7
            andi s2, s2, 0x7
            sll s1, s1, 5
            sll s2, s2, 5
            or t1, s0, s3
            addu s1, s1, spr
            addu s2, s2, spr
            addu t0, t1, s1
            addu t1, t1, s2
            lwc1 f8, 0(t0)
            lwc1 f9, 0(t1)
            or t1, s0, s4
            addu t0, t1, s1
            addu t1, t1, s2
            sll s0, t5, 2
            lwc1 f10, 0(t0)
            lwc1 f11, 0(t1)
            or t1, s0, s3
            addu t0, t1, s1
            addu t1, t1, s2
            add.s f8, f8, f10
            add.s f9, f9, f11
            lwc1 f10, 0(t0)
            lwc1 f11, 0(t1)
            or t1, s0, s4
            addu t0, t1, s1
            addu t1, t1, s2
            add.s f8, f8, f10
            add.s f9, f9, f11
            lwc1 f10, 0(t0)
            lwc1 f11, 0(t1)
            add.s f8, f8, f10
            add.s f9, f9, f11
            mfc1 t0, f8
            mfc1 t1, f9
            qmtc2.ni t0, vf10
            qmtc2.ni t1, vf11
            vsubx.y vf8, vf8, vf10x
            vaddx.y vf9, vf9, vf11x
            sll s3, t3, 5
            sll s4, t6, 5
            sll s0, t2, 2
            addi s1, t5, -0x1
            addi s2, t7, -0x1
            andi s1, s1, 0x7
            andi s2, s2, 0x7
            sll s1, s1, 8
            sll s2, s2, 8
            or t1, s0, s3
            addu s1, s1, spr
            addu s2, s2, spr
            addu t0, t1, s1
            addu t1, t1, s2
            lwc1 f8, 0(t0)
            lwc1 f9, 0(t1)
            or t1, s0, s4
            addu t0, t1, s1
            addu t1, t1, s2
            sll s0, t5, 2
            lwc1 f10, 0(t0)
            lwc1 f11, 0(t1)
            or t1, s0, s3
            addu t0, t1, s1
            addu t1, t1, s2
            add.s f8, f8, f10
            add.s f9, f9, f11
            lwc1 f10, 0(t0)
            lwc1 f11, 0(t1)
            or t1, s0, s4
            addu t0, t1, s1
            addu t1, t1, s2
            add.s f8, f8, f10
            add.s f9, f9, f11
            lwc1 f10, 0(t0)
            lwc1 f11, 0(t1)
            add.s f8, f8, f10
            add.s f9, f9, f11
            mfc1 t0, f8
            mfc1 t1, f9
            qmtc2.ni t0, vf10
            qmtc2.ni t1, vf11
            vsubx.z vf8, vf8, vf10x
            vaddx.z vf9, vf9, vf11x
            vsub.xyz vf10, vf12, vf7
            vmul.xyz vf8, vf8, vf7
            vmul.xyz vf9, vf9, vf10
            lqc2 vf4, 0x10(part)
            vadd.xyz vf8, vf8, vf9
            vmulx.xyz vf8, vf8, vf25x
            vsub.xyz vf4, vf4, vf8
            vmulw.xyz vf4, vf4, vf20w
            sqc2 vf4, 0x10(part)
        .set reorder
    }
}
