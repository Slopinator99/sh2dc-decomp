/* CFLAGS: -O2,p */
/* fogMakePacket (src/Fog/fog.c, beta debug symbols, gap) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

extern s32 D_005A4580;
extern f32 D_002D476C;
extern f32 D_002D477C;
extern f32 D_002D47A0;
extern f32 D_002D47A4;
extern void *D_002D47D0[8];
extern f32 D_005BA310[4];
extern f32 D_005BA320[4];
extern f32 D_005BA334;
extern f32 D_005BA3D4;
extern s16 D_005BA3E4;
extern s8 D_005BA3F4;
extern u16 D_005BA3F8;
extern u32 D_005BA3FC;
extern s32 D_005BA400;
void fog_view_screen_fog(void);
void fogSetFloorY(f32);
void spkSetOTPacketS(s32, s32, s32);
void spkSetOTPacketS_asm(void);
void fogMakePacket2(void);

void fogMakePacket(void) {
    register void **p;
    register s32 n;
    register s32 blink;
    register s32 *count;
    f32 far;
    f32 z;
    f32 half;

    z = 64.0f + (f32)(D_005BA400 / 64) / D_005BA3D4;
    if (D_005BA3E4 > 0) {
        if (D_005BA3F8 & 0x200) {
            D_005BA3F8 &= ~0x200;
            return;
        }
        if (D_005BA3F8 & 0x400) {
            fog_view_screen_fog();
            vuCopy(D_005BA320, D_005BA310);
            return;
        }
        spkSetOTPacketS(D_005A4580, 0x8000FFFF, 0);
        if (D_005BA3F8 & 8) fogSetFloorY(D_005BA334);
        if (D_005BA3F8 & 0x10) z = 64.0f;
        far = D_005BA3D4;
        if (far > 700.0f) z = 64.0f + far - 700.0f;
        half = (32767.0f - z) / 2.0f;
        D_002D476C = half + z;
        D_002D477C = half;
        D_002D47A0 = z;
        D_002D47A4 = 512.0f + z;
        D_005BA400 = 0;
        p = D_002D47D0;
        n = D_005BA3E4;
        blink = D_005BA3F8 & 4;
        count = &D_005BA400;
        /* the drawing loop: one packet per particle, written at the addresses in D_002D47D0 */
        asm {
            or s0, p, zero
            lw t5, D_005BA3FC
        }
        asm {
            .set noreorder
            lw t0, 0x8(s0)
            lw t1, 0xC(s0)
            lw t2, 0x10(s0)
            lqc2 vf20, 0x0(t0)
            lqc2 vf21, 0x10(t0)
            lqc2 vf22, 0x20(t0)
            lqc2 vf23, 0x30(t0)
            lqc2 vf24, 0x40(t0)
            lqc2 vf25, 0x50(t0)
            lqc2 vf26, 0x60(t0)
            lqc2 vf12, 0x0(t1)
            lqc2 vf13, 0x10(t1)
            lqc2 vf14, 0x20(t1)
            lqc2 vf15, 0x30(t1)
            lqc2 vf16, 0x0(t2)
            lqc2 vf17, 0x10(t2)
            lqc2 vf18, 0x20(t2)
            lqc2 vf19, 0x30(t2)
            lw t3, 0x14(s0)
            lw t4, 0x18(s0)
            lqc2 vf28, 0x0(t3)
            lqc2 vf27, 0x0(t4)
            vsub.xyz vf9, vf27, vf28
            vmul.xyz vf8, vf9, vf9
            vaddy.x vf8, vf8, vf8y
            vaddz.x vf8, vf8, vf8z
            vdiv Q, vf8y, vf8x
            lw t4, 0x1C(s0)
            lqc2 vf27, 0x0(t4)
        vwaitq
            vsubq.w vf8, vf0, Q
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
        vnop
        vnop
#endif
            .word 0x4B8803BD /* vsqrt Q, vf8w */
            pextlb t5, zero, t5
            pextlh t5, zero, t5
            qmtc2.ni t5, vf30
        vwaitq
            vaddq.z vf7, vf0, Q
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
        vnop
        vnop
#endif
            vdiv Q, vf0w, vf7z
            vitof0.xyzw vf30, vf30
            vmulw.xyzw vf30, vf30, vf24w
        vwaitq
            vmulq.w vf7, vf0, Q
            xor t0, t0, t0
            lw t1, 0x0(s0)
            lw t2, 0x4(s0)
        L171E80:
            lqc2 vf4, 0x0(t1)
            vmulax.xyzw ACC, vf12, vf4x
            vmadday.xyzw ACC, vf13, vf4y
            vmaddaz.xyzw ACC, vf14, vf4z
            vmaddw.xyzw vf5, vf15, vf4w
            vdiv Q, vf0w, vf5w
            lqc2 vf29, 0x40(t1)
            vaddz.xy vf8, vf0, vf29z
            qmfc2.ni t4, vf8
            blez t4, L1721F8
        nop
        vwaitq
            vmulq.xyz vf5, vf5, Q
            vaddq.x vf6, vf0, Q
            vaddz.y vf10, vf0, vf5z
            vsub.xyw vf9, vf5, vf20
            qmfc2.ni t4, vf10
            vmulx.z vf8, vf20, vf6x
            bltz t4, L1721F8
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
            bnez t4, L1721F8
        nop
            beql blink, zero, L171F38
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
            blez t3, L1721F8
        nop
        L171F38:
            vsub.y vf8, vf23, vf4
            qmfc2.ni t4, vf8
            blez t4, L1721F8
            vaddw.xy vf7, vf0, vf0w
            vsuby.x vf8, vf22, vf8y
            qmfc2.ni t4, vf8
            sll t4, t4, 0
            blez t4, L171F78
            vaddy.x vf8, vf0, vf8y
            vmulw.x vf7, vf8, vf22w
            vsubz.x vf8, vf7, vf7z
            qmfc2.ni t4, vf8
            sll t4, t4, 0
            bgez t4, L171F78
            vaddx.y vf8, vf0, vf7x
            vmulw.y vf7, vf8, vf7w
        L171F78:
            vaddw.y vf8, vf0, vf5w
            vsub.y vf8, vf8, vf24
            qmfc2.ni t4, vf8
            bgez t4, L171F94
            vsubx.w vf8, vf5, vf24x
            vmulz.w vf8, vf8, vf24z
            vmulw.z vf29, vf29, vf8w
        L171F94:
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
            bltzl t4, L171FCC
            vsub.x vf7, vf0, vf7
        L171FCC:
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
            bltzl t4, L172028
            vsub.x vf7, vf0, vf7
        L172028:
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
            blezl t5, L172120
            vaddw.x vf9, vf9, vf0w
        L172120:
            blezl t4, L172128
            vaddw.y vf9, vf9, vf0w
        L172128:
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
            beqz t4, L172188
        nop
            qmtc2.ni t4, vf8
            vitof0.x vf8, vf8
            vmulx.z vf29, vf29, vf8x
            vmulw.z vf29, vf29, vf25w
        L172188:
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
            beqz t6, L1721F8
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
        L1721F8:
            addi t0, t0, 0x1
            bne t0, n, L171E80
            addiu t1, t1, 0x60
            addiu sp, sp, -0x10
            sq a0, 0x0(sp)
            jal fogMakePacket2
            addu a0, zero, t2
            lq a0, 0x0(sp)
            addiu sp, sp, 0x10
            .set reorder
        }
        if (D_005BA3F4 <= 5 || D_005BA3F4 == 0x6D) {
            fog_view_screen_fog();
            vuCopy(D_005BA320, D_005BA310);
        }
    }
}
