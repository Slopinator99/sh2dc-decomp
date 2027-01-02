/* CFLAGS: -O2,p */
/* fogMakePacket2 (src/Fog/fog_blow.c, beta debug symbols, gap) */
#include "types.h"
#include "version.h"

extern s16 D_0120E040;
extern u16 D_005BA3F8;
extern s32 D_005BA400;
extern s8 fwork2[];
void spkSetOTPacketS_asm(void);

void fogMakePacket2(void *pkt_) {
    register void *pkt = pkt_;
    register s32 n;
    register void *p;
    register s32 blink;
    register s32 *count;
    u32 flags = D_005BA3F8;

    if (!((flags & 0x100) && (n = D_0120E040) > 0)) return;
    p = fwork2;
    blink = flags & 4;
    count = &D_005BA400;
    asm {
        .set noreorder
            xor t0, t0, t0
            addu t1, zero, p
            addu t2, zero, pkt
        L266F80:
            lqc2 vf4, 0x0(t1)
            vmulax.xyzw ACC, vf12, vf4x
            vmadday.xyzw ACC, vf13, vf4y
            vmaddaz.xyzw ACC, vf14, vf4z
            vmaddw.xyzw vf5, vf15, vf4w
            vdiv Q, vf0w, vf5w
            lqc2 vf29, 0x40(t1)
            vaddz.xy vf8, vf0, vf29z
            qmfc2.ni t4, vf8
            blez t4, L26731C
            nop
            vwaitq
            vmulq.xyz vf5, vf5, Q
            vaddq.x vf6, vf0, Q
            vaddz.y vf10, vf0, vf5z
            vsub.xyw vf9, vf5, vf20
            qmfc2.ni t4, vf10
            vmulx.z vf8, vf20, vf6x
            bltz t4, L26731C
            vabs.xyw vf9, vf9
            vsubz.xy vf9, vf9, vf8z
            vsub.xyw vf8, vf21, vf9
            vnop
            vnop
            vnop
            vnop
            vnop
            cfc2.ni t4, vi16
            andi t4, t4, 0x2
            bnez t4, L26731C
            nop
            beql blink, zero, L267038
            addi t3, zero, 0x80
            vsub.xyz vf8, vf4, vf27
            vmul.xyz vf8, vf8, vf8
            vaddy.x vf8, vf8, vf8y
            vaddz.x vf8, vf8, vf8z
            .word 0x4A0803BD /* vsqrt Q, vf8x */
            vwaitq
            vmulq.y vf8, vf25, Q
            vsuby.x vf8, vf25, vf8y
            vftoi0.x vf8, vf8
            qmfc2.ni t3, vf8
            sll t3, t3, 0
            blez t3, L26731C
            nop
        L267038:
            lqc2 vf8, 0x20(t1)
            vdiv Q, vf0w, vf8x
            vadd.x vf22, vf0, vf8
            vmulw.x vf8, vf8, vf26w
            vaddx.z vf22, vf0, vf8x
            vwaitq
            vmulq.w vf22, vf0, Q
            vsub.y vf8, vf23, vf4
            addi t7, zero, 0x64
            qmfc2.ni t4, vf8
            blezl t4, L26731C
            sw t7, 0x5C(t1)
            vaddw.xy vf7, vf0, vf0w
            vsuby.x vf8, vf22, vf8y
            qmfc2.ni t4, vf8
            sll t4, t4, 0
            blez t4, L26709C
            vaddy.x vf8, vf0, vf8y
            vmulw.x vf7, vf8, vf22w
            vsubz.x vf8, vf7, vf7z
            qmfc2.ni t4, vf8
            sll t4, t4, 0
            bgez t4, L26709C
            vaddx.y vf8, vf0, vf7x
            vmulw.y vf7, vf8, vf7w
        L26709C:
            vaddw.y vf8, vf0, vf5w
            vsub.y vf8, vf8, vf24
            qmfc2.ni t4, vf8
            bgez t4, L2670B8
            vsubx.w vf8, vf5, vf24x
            vmulz.w vf8, vf8, vf24z
            vmulw.z vf29, vf29, vf8w
        L2670B8:
            vmulx.z vf29, vf29, vf7x
            vaddz.x vf11, vf0, vf5z
            vftoi0.x vf11, vf11
            qmfc2.ni t7, vf11
            lqc2 vf8, 0x10(t1)
            vmulz.x vf6, vf6, vf22z
            vmulax.xy ACC, vf16, vf8x
            vmadday.xy ACC, vf17, vf8y
            vmaddz.xy vf8, vf18, vf8z
            vmuly.x vf7, vf8, vf8y
            qmfc2.ni t4, vf7
            sll t4, t4, 0
            bltzl t4, L2670F0
            vsub.x vf7, vf0, vf7
        L2670F0:
            vftoi4.xy vf11, vf5
            qmfc2.ni t5, vf11
            pexch t5, t5
            pextlw t5, t7, t5
            sd t5, 0x28(t2)
            .word 0x4A0703BD /* vsqrt Q, vf7x */
            vabs.xy vf8, vf8
            vaddz.x vf7, vf0, vf26z
            vwaitq
            vmulq.x vf7, vf7, Q
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
            vnop
            vnop
#endif
            .word 0x4A0803BD /* vsqrt Q, vf8x */
            vaddx.xy vf9, vf0, vf26x
            vwaitq
            vmulq.x vf9, vf9, Q
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
            vnop
            vnop
#endif
            .word 0x4A8803BD /* vsqrt Q, vf8y */
            vwaitq
            vmulq.y vf9, vf9, Q
            bltzl t4, L26714C
            vsub.x vf7, vf0, vf7
        L26714C:
            vaddw.xy vf10, vf0, vf0w
            vsubx.xy vf10, vf10, vf7x
            vsub.xy vf10, vf10, vf9
            vmaxy.xy vf10, vf10, vf26y
            vmulx.xy vf10, vf10, vf6x
            vmul.y vf10, vf10, vf22
            vsub.xy vf11, vf5, vf10
            vftoi4.xy vf11, vf11
            qmfc2.ni t4, vf11
            pexch t4, t4
            pextlw t4, t7, t4
            sd t4, 0x40(t2)
            sd t4, 0x80(t2)
            vmul.y vf10, vf10, vf7
            vadd.xy vf11, vf5, vf10
            vftoi4.xy vf11, vf11
            qmfc2.ni t4, vf11
            pexch t4, t4
            pextlw t4, t7, t4
            sd t4, 0x60(t2)
            vaddw.xy vf10, vf0, vf0w
            vaddx.xy vf10, vf10, vf7x
            vsub.xy vf10, vf10, vf9
            vmaxy.xy vf10, vf10, vf26y
            vmulx.xy vf10, vf10, vf6x
            vmul.y vf10, vf10, vf22
            vsub.x vf10, vf0, vf10
            vsub.xy vf11, vf5, vf10
            vftoi4.xy vf11, vf11
            qmfc2.ni t4, vf11
            pexch t4, t4
            pextlw t4, t7, t4
            sd t4, 0x50(t2)
            vmul.y vf10, vf10, vf7
            vadd.xy vf11, vf5, vf10
            vftoi4.xy vf11, vf11
            qmfc2.ni t4, vf11
            pexch t4, t4
            pextlw t4, t7, t4
            sd t4, 0x70(t2)
            vsub.xyz vf9, vf4, vf28
            vmul.xyz vf8, vf9, vf9
            vaddy.x vf8, vf8, vf8y
            vaddz.x vf8, vf8, vf8z
            vrsqrt Q, vf0w, vf8x
            lqc2 vf8, 0x30(t1)
            vwaitq
            vmulq.xyz vf9, vf9, Q
            vsub.xyz vf8, vf9, vf8
            sqc2 vf9, 0x30(t1)
            vmulax.xy ACC, vf16, vf8x
            vmadday.xy ACC, vf17, vf8y
            vmaddz.xy vf8, vf18, vf8z
            vmulz.xy vf8, vf8, vf23z
            vsub.xy vf9, vf29, vf8
            qmfc2.ni t4, vf9
            vftoi0.xy vf8, vf9
            vitof0.xy vf8, vf8
            vsub.xy vf9, vf9, vf8
            sll t5, t4, 0
            blezl t5, L267244
            vaddw.x vf9, vf9, vf0w
        L267244:
            blezl t4, L26724C
            vaddw.y vf9, vf9, vf0w
        L26724C:
            qmfc2.ni t4, vf9
            sd t4, 0x40(t1)
            sd t4, 0x20(t2)
            vsubx.xy vf8, vf9, vf23x
            qmfc2.ni t4, vf8
            sd t4, 0x38(t2)
            sd t4, 0x78(t2)
            vadd.x vf8, vf9, vf23
            qmfc2.ni t4, vf8
            sd t4, 0x48(t2)
            vmulx.y vf8, vf7, vf23x
            vadd.y vf8, vf9, vf8
            qmfc2.ni t4, vf8
            sd t4, 0x58(t2)
            vsub.x vf8, vf9, vf23
            qmfc2.ni t4, vf8
            sd t4, 0x68(t2)
            slti t4, t3, 0x20
            beqz t4, L2672AC
            nop
            qmtc2.ni t4, vf8
            vitof0.x vf8, vf8
            vmulx.z vf29, vf29, vf8x
            vmulw.z vf29, vf29, vf25w
        L2672AC:
            qmtc2.ni t3, vf8
            vitof0.x vf8, vf8
            vmulz.w vf8, vf30, vf29z
            vmulx.xyz vf8, vf30, vf8x
            vftoi0.xyzw vf8, vf8
            qmfc2.ni t4, vf8
            ppach t4, zero, t4
            lui t5, (0xFF0000 >> 16)
            ppacb t4, zero, t4
            ori at, zero, 0xFFFF
            addu t5, t5, at
            srl t6, t4, 24
            sw t4, 0x18(t2)
            and t5, t5, t4
            andi t6, t6, 0xFF
            sw t5, 0x30(t2)
            beqz t6, L26731C
            vaddw.x vf11, vf0, vf5w
            lw t4, 0x0(count)
            vsub.y vf11, vf0, vf0
            addu t5, zero, t2
            vftoi4.xy vf11, vf11
            addu t4, t4, t7
            addiu t7, zero, 0x1
            qmfc2.ni t6, vf11
            jal spkSetOTPacketS_asm
            sw t4, 0x0(count)
            addiu t2, t2, 0x90
        L26731C:
            addi t0, t0, 0x1
            bne t0, n, L266F80
            addiu t1, t1, 0x60
        .set reorder
    }
}
