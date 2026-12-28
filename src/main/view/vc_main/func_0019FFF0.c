/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* vcMixSelfViewEffectToWatchTgtPos (src/view/vc_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shAngleRegulate(void);
void shAtanV(void);
void shAtan2(void);
void shSinF(void);
void shCosF(void);
void vwMatrixToAngleYXZ(void);
void func_002C1C60(void);
asm void vcMixSelfViewEffectToWatchTgtPos(void) {
    addiu $sp, $sp, -160
    sq $ra, 0x60($sp)
    sq $s4, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s4, $a0, $zero
    paddub $s3, $a1, $zero
    mov.s $f22, $f12
    paddub $s2, $a2, $zero
    paddub $s1, $a3, $zero
    paddub $s0, $t0, $zero
    addiu $v1, $sp, 0x80
    addiu $v0, $s2, 0x70
    lqc2 $vf4, 0x0($s4)
    lqc2 $vf5, 0x0($v0)
    vsub.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lwc1 $f20, 0x0($v1)
    lwc1 $f8, 0x4($v1)
    lwc1 $f9, 0x8($v1)
    mula.s $f20, $f20
    madda.s $f8, $f8
    madd.s $f20, $f9, $f9
    .word 0x46140504 /* c1 0x140504 */
    lwc1 $f12, 0x0($v1)
    mov.s $f8, $f9
    mula.s $f12, $f12
    madd.s $f12, $f8, $f8
    .word 0x460C0304 /* c1 0xC0304 */
#ifdef VERSION_2001
    nop
#endif
    lwc1 $f0, 0x84($sp)
    neg.s $f13, $f0
    jal shAtan2
    nop
    mov.s $f21, $f0
    lui $v0, (0xBF9C61AA >> 16)
    ori $v0, $v0, (0xBF9C61AA & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f21, $f0
    nop
    .word 0x45000004 /* bc1f .L001A00B8 */
    nop
    mov.s $f21, $f0
    .word 0x1000000C /* b .L001A00E4 */
    nop
    lui $v0, (0x3F9C61AA >> 16)
    ori $v0, $v0, (0x3F9C61AA & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f21, $f0
    nop
    .word 0x45010004 /* bc1t .L001A00E4 */
    nop
    mov.s $f21, $f0
    .word 0x10000001 /* b .L001A00E4 */
    nop
    addiu $a0, $sp, 0x80
    jal shAtanV
    nop
    .word 0x3C010110 /* lui $at, %hi(D_01101994) */
    .word 0xC4211994 /* lwc1 $f1, %lo(D_01101994)($at) */
    sub.s $f12, $f0, $f1
    jal shAngleRegulate
    nop
    addiu $a0, $sp, 0x70
    paddub $a1, $s1, $zero
    jal vwMatrixToAngleYXZ
    nop
    lwc1 $f1, 0x74($sp)
    .word 0x3C010110 /* lui $at, %hi(D_01101994) */
    .word 0xC4201994 /* lwc1 $f0, %lo(D_01101994)($at) */
    sub.s $f12, $f1, $f0
    jal shAngleRegulate
    nop
    addiu $v0, $zero, 0x1
    .word 0x1202000C /* beq $s0, $v0, .L001A0164 */
    nop
    addiu $v0, $zero, 0xE
    .word 0x12020016 /* beq $s0, $v0, .L001A0198 */
    nop
    addiu $v0, $zero, 0xD
    .word 0x12020013 /* beq $s0, $v0, .L001A0198 */
    nop
    addiu $v0, $zero, 0xC
    .word 0x12020010 /* beq $s0, $v0, .L001A0198 */
    nop
    .word 0x10000009 /* b .L001A0184 */
    nop
    lui $at, (0x10000 >> 16)
    addu $at, $s2, $at
    lw $v0, -21632($at)
    .word 0x10400009 /* beqz $v0, .L001A0198 */
    nop
    sw $zero, 0x78($sp)
    .word 0x10000006 /* b .L001A0198 */
    nop
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f2
    lwc1 $f1, 0x78($sp)
    div.s $f1, $f1, $f2
    swc1 $f1, 0x78($sp)
    addiu $v0, $zero, 0x6
    .word 0x1202005A /* beq $s0, $v0, .L001A0308 */
    nop
    addiu $v0, $zero, 0x7
    .word 0x12020057 /* beq $s0, $v0, .L001A0308 */
    nop
    addiu $v0, $zero, 0xE
    .word 0x12020054 /* beq $s0, $v0, .L001A0308 */
    nop
    addiu $v0, $zero, 0xD
    .word 0x12020051 /* beq $s0, $v0, .L001A0308 */
    nop
    addiu $v0, $zero, 0xC
    .word 0x1202004E /* beq $s0, $v0, .L001A0308 */
    nop
    addiu $v0, $zero, 0x9
    .word 0x1202004B /* beq $s0, $v0, .L001A0308 */
    nop
    addiu $v0, $zero, 0x3
    .word 0x12020025 /* beq $s0, $v0, .L001A027C */
    nop
    addiu $v0, $zero, 0x18
    .word 0x12020063 /* beq $s0, $v0, .L001A0380 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x1202000C /* beq $s0, $v0, .L001A0230 */
    nop
    addiu $v0, $zero, 0x10
    .word 0x12020004 /* beq $s0, $v0, .L001A021C */
    nop
    addiu $v0, $zero, 0xF
    .word 0x12020001 /* beq $s0, $v0, .L001A021C */
    nop
    .word 0x3C010110 /* lui $at, %hi(D_01101994) */
    .word 0xC4201994 /* lwc1 $f0, %lo(D_01101994)($at) */
    swc1 $f0, 0x74($sp)
    .word 0x10000055 /* b .L001A0380 */
    nop
    lui $at, (0x10000 >> 16)
    addu $at, $s2, $at
    lw $v0, -21632($at)
    .word 0x10400006 /* beqz $v0, .L001A0258 */
    nop
    .word 0x3C010110 /* lui $at, %hi(D_01101994) */
    .word 0xC4201994 /* lwc1 $f0, %lo(D_01101994)($at) */
    swc1 $f0, 0x74($sp)
    .word 0x1000004B /* b .L001A0380 */
    nop
    lwc1 $f1, 0x74($sp)
    lui $v0, (0x3F060A92 >> 16)
    ori $v0, $v0, (0x3F060A92 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x74($sp)
    .word 0x10000042 /* b .L001A0380 */
    nop
    mov.s $f1, $f0
    abs.s $f1, $f1
    lui $v0, (0x3D8EFA35 >> 16)
    ori $v0, $v0, (0x3D8EFA35 & 0xFFFF)
    mtc1 $v0, $f3
    nop
    c.le.s $f1, $f3
    nop
    .word 0x45010013 /* bc1t .L001A02EC */
    nop
    sub.s $f2, $f1, $f3
    lui $v0, (0x41000000 >> 16)
    mtc1 $v0, $f1
    nop
    div.s $f1, $f2, $f1
    add.s $f2, $f3, $f1
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000008 /* bc1f .L001A02F0 */
    nop
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f2, $f2, $f0
    .word 0x10000002 /* b .L001A02F0 */
    nop
    mov.s $f2, $f0
    .word 0x3C010110 /* lui $at, %hi(D_01101994) */
    .word 0xC4201994 /* lwc1 $f0, %lo(D_01101994)($at) */
    add.s $f0, $f2, $f0
    swc1 $f0, 0x74($sp)
    .word 0x1000001F /* b .L001A0380 */
    nop
    lui $v0, (0x41000000 >> 16)
    mtc1 $v0, $f1
    nop
    div.s $f0, $f0, $f1
    lui $v0, (0xBE32B8C2 >> 16)
    ori $v0, $v0, (0xBE32B8C2 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000004 /* bc1f .L001A0344 */
    nop
    mov.s $f0, $f1
    .word 0x1000000C /* b .L001A0370 */
    nop
    lui $v0, (0x3E32B8C2 >> 16)
    ori $v0, $v0, (0x3E32B8C2 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010004 /* bc1t .L001A0370 */
    nop
    mov.s $f0, $f1
    .word 0x10000001 /* b .L001A0370 */
    nop
    .word 0x3C010110 /* lui $at, %hi(D_01101994) */
    .word 0xC4211994 /* lwc1 $f1, %lo(D_01101994)($at) */
    add.s $f0, $f0, $f1
    swc1 $f0, 0x74($sp)
    addiu $v0, $zero, 0x6
    .word 0x12020034 /* beq $s0, $v0, .L001A0458 */
    nop
    addiu $v0, $zero, 0x7
    .word 0x12020031 /* beq $s0, $v0, .L001A0458 */
    nop
    addiu $v0, $zero, 0xE
    .word 0x12020049 /* beq $s0, $v0, .L001A04C4 */
    nop
    addiu $v0, $zero, 0xD
    .word 0x12020046 /* beq $s0, $v0, .L001A04C4 */
    nop
    addiu $v0, $zero, 0xC
    .word 0x12020043 /* beq $s0, $v0, .L001A04C4 */
    nop
    addiu $v0, $zero, 0x9
    .word 0x12020040 /* beq $s0, $v0, .L001A04C4 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x1202000F /* beq $s0, $v0, .L001A040C */
    nop
    addiu $v0, $zero, 0x3
    .word 0x12020003 /* beq $s0, $v0, .L001A03E8 */
    nop
    .word 0x10000038 /* b .L001A04C4 */
    nop
    lwc1 $f1, 0x70($sp)
    lui $v0, (0xBE0EFA35 >> 16)
    ori $v0, $v0, (0xBE0EFA35 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x70($sp)
    .word 0x1000002F /* b .L001A04C4 */
    nop
    lui $at, (0x10000 >> 16)
    addu $at, $s2, $at
    lw $v0, -21632($at)
    .word 0x10400006 /* beqz $v0, .L001A0434 */
    nop
    lui $v0, (0xBDFA35DD >> 16)
    ori $v0, $v0, (0xBDFA35DD & 0xFFFF)
    sw $v0, 0x70($sp)
    .word 0x10000025 /* b .L001A04C4 */
    nop
    lwc1 $f1, 0x70($sp)
    lui $v0, (0xBE0EFA35 >> 16)
    ori $v0, $v0, (0xBE0EFA35 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x70($sp)
    .word 0x1000001C /* b .L001A04C4 */
    nop
    .word 0x3C010110 /* lui $at, %hi(D_01101994) */
    .word 0xC42C1994 /* lwc1 $f12, %lo(D_01101994)($at) */
    jal func_002C1C60
    nop
    sra $v0, $v0, 7
    andi $v1, $v0, 0xF
    addiu $v0, $zero, 0x5
    .word 0x10620005 /* beq $v1, $v0, .L001A048C */
    nop
    .word 0x10600003 /* beqz $v1, .L001A048C */
    nop
    .word 0x10000008 /* b .L001A04A8 */
    nop
    lwc1 $f1, 0x70($sp)
    lui $v0, (0xBC8EFA35 >> 16)
    ori $v0, $v0, (0xBC8EFA35 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x70($sp)
    lwc1 $f1, 0x70($sp)
    lui $v0, (0xBDD67750 >> 16)
    ori $v0, $v0, (0xBDD67750 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x70($sp)
    addiu $v0, $zero, 0x6
    .word 0x1202001E /* beq $s0, $v0, .L001A0544 */
    nop
    addiu $v0, $zero, 0x7
    .word 0x1202001B /* beq $s0, $v0, .L001A0544 */
    nop
    addiu $v0, $zero, 0xE
    .word 0x12020018 /* beq $s0, $v0, .L001A0544 */
    nop
    addiu $v0, $zero, 0xD
    .word 0x12020015 /* beq $s0, $v0, .L001A0544 */
    nop
    addiu $v0, $zero, 0xC
    .word 0x12020012 /* beq $s0, $v0, .L001A0544 */
    nop
    addiu $v0, $zero, 0x9
    .word 0x1202000F /* beq $s0, $v0, .L001A0544 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x1202000C /* beq $s0, $v0, .L001A0544 */
    nop
    addiu $v0, $zero, 0x3
    .word 0x12020009 /* beq $s0, $v0, .L001A0544 */
    nop
    lui $v0, (0x3F333333 >> 16)
    ori $v0, $v0, (0x3F333333 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f21
    swc1 $f0, 0x70($sp)
    .word 0x10000008 /* b .L001A0560 */
    nop
    lwc1 $f1, 0x70($sp)
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f0, $f21, $f0
    add.s $f0, $f1, $f0
    swc1 $f0, 0x70($sp)
    lwc1 $f0, 0x70($sp)
    lui $v0, (0xBFB2B8C2 >> 16)
    ori $v0, $v0, (0xBFB2B8C2 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000003 /* bc1f .L001A058C */
    nop
    .word 0x1000000C /* b .L001A05B8 */
    nop
    lui $v0, (0x3FB2B8C2 >> 16)
    ori $v0, $v0, (0x3FB2B8C2 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010003 /* bc1t .L001A05B4 */
    nop
    .word 0x10000002 /* b .L001A05B8 */
    nop
    mov.s $f1, $f0
    swc1 $f1, 0x70($sp)
    lwc1 $f1, 0x78($sp)
    lwc1 $f0, 0x0($s3)
    sub.s $f12, $f1, $f0
    jal shAngleRegulate
    nop
    lwc1 $f1, 0x0($s3)
    mul.s $f0, $f0, $f22
    add.s $f0, $f1, $f0
    swc1 $f0, 0x0($s3)
    lwc1 $f12, 0x70($sp)
    jal shCosF
    nop
    mov.s $f21, $f0
    lwc1 $f12, 0x74($sp)
    jal shSinF
    nop
    mul.s $f0, $f20, $f0
    mul.s $f1, $f21, $f0
    lwc1 $f0, 0x70($s2)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x90($sp)
    lwc1 $f12, 0x70($sp)
    jal shCosF
    nop
    mov.s $f21, $f0
    lwc1 $f12, 0x74($sp)
    jal shCosF
    nop
    mul.s $f0, $f20, $f0
    mul.s $f1, $f21, $f0
    lwc1 $f0, 0x78($s2)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x98($sp)
    lwc1 $f12, 0x70($sp)
    jal shSinF
    nop
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x74($s2)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x94($sp)
    addiu $v1, $sp, 0x90
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($s4)
    vsub.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    mfc1 $t7, $f22
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyz $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    lqc2 $vf4, 0x0($s4)
    lqc2 $vf5, 0x0($v1)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($s4)
    lq $ra, 0x60($sp)
    lq $s4, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0xA0
    jr $ra
    nop
}
