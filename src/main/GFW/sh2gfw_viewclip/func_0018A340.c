/* CFLAGS: -O2,p */
/* sh2_ClipHitCheckSquare (src/GFW/sh2gfw_viewclip.c, beta debug symbols, exact) */
#include "types.h"

s32 sh2_ClipHitCheckSquare(void *m_, void *q_, void *v_) {
    register void *m = m_;
    register void *q = q_;
    register void *v = v_;
    register s32 r;

    asm {
        .set noreorder
        lqc2 vf13, 0x0(m)
        lqc2 vf14, 0x10(m)
        lqc2 vf15, 0x20(m)
        lqc2 vf16, 0x30(m)
        lqc2 vf1, 0x0(q)
        lqc2 vf2, 0x10(q)
        lqc2 vf3, 0x20(q)
        lqc2 vf4, 0x30(q)
        lqc2 vf5, 0x0(v)
        lqc2 vf6, 0x10(v)
        lqc2 vf7, 0x20(v)
        vmulax.xyzw ACC, vf13, vf1x
        vmadday.xyzw ACC, vf14, vf1y
        vmaddaz.xyzw ACC, vf15, vf1z
        vmaddw.xyzw vf9, vf16, vf0w
        vmulax.xyzw ACC, vf13, vf2x
        vmadday.xyzw ACC, vf14, vf2y
        vmaddaz.xyzw ACC, vf15, vf2z
        vmaddw.xyzw vf10, vf16, vf0w
        .word 0x4BC949FF /* vclipw.xyz vf9, vf9w */
        vmulax.xyzw ACC, vf13, vf3x
        vmadday.xyzw ACC, vf14, vf3y
        vmaddaz.xyzw ACC, vf15, vf3z
        vmaddw.xyzw vf11, vf16, vf0w
        cfc2.ni t0, vi18
        andi t0, t0, 0x3F
        beqz t0, hit
        nop
        .word 0x4BCA51FF /* vclipw.xyz vf10, vf10w */
        vmulax.xyzw ACC, vf13, vf4x
        vmadday.xyzw ACC, vf14, vf4y
        vmaddaz.xyzw ACC, vf15, vf4z
        vmaddw.xyzw vf12, vf16, vf0w
        cfc2.ni t0, vi18
        andi t0, t0, 0x3F
        beqz t0, hit
        nop
        .word 0x4BCB59FF /* vclipw.xyz vf11, vf11w */
        vmove.xyzw vf20, vf5
        vmove.xyzw vf22, vf1
        vmove.xyzw vf21, vf6
        cfc2.ni t0, vi18
        .word 0x4BCC61FF /* vclipw.xyz vf12, vf12w */
        andi t0, t0, 0x3F
        beqz t0, hit
        nop
        vmove.xyzw vf23, vf2
        cfc2.ni t0, vi18
        andi t0, t0, 0x3F
        beqz t0, hit
        nop
        vcallms 0x0
        cfc2.i t1, vi9
        bnez t1, done
        vmove.xyzw vf21, vf7
        vcallms 0x0
        cfc2.i t1, vi9
        bnez t1, done
        vmove.xyzw vf20, vf6
        vcallms 0x0
        cfc2.i t1, vi9
        bnez t1, done
        vmove.xyzw vf20, vf5
        vmove.xyzw vf22, vf1
        vmove.xyzw vf21, vf6
        vmove.xyzw vf23, vf3
        vcallms 0x0
        cfc2.i t1, vi9
        bnez t1, done
        vmove.xyzw vf21, vf7
        vcallms 0x0
        cfc2.i t1, vi9
        bnez t1, done
        vmove.xyzw vf20, vf6
        vcallms 0x0
        cfc2.i t1, vi9
        bnez t1, done
        vmove.xyzw vf20, vf5
        vmove.xyzw vf22, vf4
        vmove.xyzw vf21, vf6
        vmove.xyzw vf23, vf2
        vcallms 0x0
        cfc2.i t1, vi9
        bnez t1, done
        vmove.xyzw vf21, vf7
        vcallms 0x0
        cfc2.i t1, vi9
        bnez t1, done
        vmove.xyzw vf20, vf6
        vcallms 0x0
        cfc2.i t1, vi9
        bnez t1, done
        vmove.xyzw vf20, vf5
        vmove.xyzw vf22, vf4
        vmove.xyzw vf21, vf6
        vmove.xyzw vf23, vf3
        vcallms 0x0
        cfc2.i t1, vi9
        bnez t1, done
        vmove.xyzw vf21, vf7
        vcallms 0x0
        cfc2.i t1, vi9
        bnez t1, done
        vmove.xyzw vf20, vf6
        vcallms 0x0
        cfc2.i t1, vi9
        bnez t1, done
        vnop
        and t1, t1, zero
        b done
        vnop
    hit:
        ori t1, zero, 0xF
    done:
        or r, t1, t1
        .set reorder
    }
    return r;
}
