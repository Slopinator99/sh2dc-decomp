/* CFLAGS: -O0 */
#include "version.h"
/* enSetPath (src/Enemy/en_common.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCalcAngleDifference(void);
void enCheckPath(void);
void shAngleRegulate(void);
void shAtanV(void);
void shSinCosV_Scale(void);
void shSway1f(void);
void shGetDF(void);
void func_002C1C60(void);
asm void enSetPath(void) {
    addiu $sp, $sp, -144
    sq $ra, 0x60($sp)
    sq $s3, 0x50($sp)
    sq $s2, 0x40($sp)
    sq $s1, 0x30($sp)
    sq $s0, 0x20($sp)
    swc1 $f24, 0x10($sp)
    swc1 $f23, 0xC($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s3, $a0, $zero
    paddub $s1, $a1, $zero
    paddub $s2, $a2, $zero
    addiu $s0, $s3, 0x24
    .word 0x3C02002D /* lui $v0, %hi(D_002D2F28) */
    .word 0x24472F28 /* addiu $a3, $v0, %lo(D_002D2F28) */
    addiu $v1, $sp, 0x80
    ld $v0, 0x0($a3)
    lwc1 $f0, 0x8($a3)
    sd $v0, 0x0($v1)
    swc1 $f0, 0x8($v1)
    jal enCheckPath
    nop
    mov.s $f20, $f0
    addiu $a0, $sp, 0x70
    lqc2 $vf4, 0x0($s1)
    lqc2 $vf5, 0x0($s2)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    jal shAtanV
    nop
    mov.s $f21, $f0
    mtc1 $zero, $f0
    nop
    c.lt.s $f20, $f0
    nop
    .word 0x4500000A /* bc1f .L00148780 */
    nop
    swc1 $f21, 0x4($s0)
    neg.s $f0, $f20
    swc1 $f0, 0x8($s0)
    sb $zero, 0xC($s0)
    sh $zero, 0xE($s0)
    sb $zero, 0xD($s0)
    paddub $v0, $zero, $zero
    .word PAL(0x100001EC, 0x100001F4) /* b .L00148F2C */
    nop
    lh $v0, 0xE($s0)
    .word 0x1840000B /* blez $v0, .L001487B4 */
    nop
    jal shGetDF
    nop
    dsll32 $v1, $v0, 16
    dsra32 $v1, $v1, 16
    lh $v0, 0xE($s0)
    subu $v0, $v0, $v1
    sh $v0, 0xE($s0)
    addiu $v0, $zero, 0x1
    .word PAL(0x100001DF, 0x100001E7) /* b .L00148F2C */
    nop
    swc1 $f20, 0x8($s0)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f20, $f20, $f0
    lb $s1, 0xC($s0)
    addiu $v0, $zero, -1
    .word PAL(0x12220161, 0x12220169) /* beq $s1, $v0, .L00148D58 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x1222006B /* beq $s1, $v0, .L0014898C */
    nop
    .word 0x12200003 /* beqz $s1, .L001487F4 */
    nop
    .word PAL(0x1000016C, 0x10000174) /* b .L00148DA0 */
    nop
    sb $v0, 0xC($s0)
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f22, $f0, $f21
    addiu $a0, $sp, 0x70
    mov.s $f12, $f22
    mov.s $f13, $f20
    jal shSinCosV_Scale
    nop
    addiu $a1, $sp, 0x70
    lqc2 $vf4, 0x0($s2)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    paddub $a0, $s3, $zero
    paddub $a2, $s2, $zero
    jal enCheckPath
    nop
    mov.s $f23, $f0
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f24, $f21, $f0
    addiu $a0, $sp, 0x70
    mov.s $f12, $f24
    mov.s $f13, $f20
    jal shSinCosV_Scale
    nop
    addiu $a1, $sp, 0x70
    lqc2 $vf4, 0x0($s2)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    paddub $a0, $s3, $zero
    paddub $a2, $s2, $zero
    jal enCheckPath
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f23, $f1
    nop
    .word 0x45000008 /* bc1f .L001488C8 */
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45010004 /* bc1t .L001488C8 */
    nop
    mov.s $f21, $f22
    .word PAL(0x10000195, 0x1000019D) /* b .L00148F18 */
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f23, $f1
    nop
    .word 0x45010008 /* bc1t .L001488FC */
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000004 /* bc1f .L001488FC */
    nop
    mov.s $f21, $f24
    .word PAL(0x10000188, 0x10000190) /* b .L00148F18 */
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f23, $f1
    nop
    .word 0x45010016 /* bc1t .L00148968 */
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45010012 /* bc1t .L00148968 */
    nop
    lb $v0, 0xD($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0xD($s0)
    dsll32 $v0, $v0, 24
    dsra32 $v0, $v0, 24
    slti $v0, $v0, 0x3
    .word 0x1440000A /* bnez $v0, .L00148968 */
    nop
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f21, $f0, $f21
    addiu $v0, $zero, -1
    sb $v0, 0xC($s0)
    .word PAL(0x1000016D, 0x10000175) /* b .L00148F18 */
    nop
    lui $v0, (0x3AE4C388 >> 16)
    ori $v0, $v0, (0x3AE4C388 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f21, $f21, $f0
    addiu $v0, $zero, 0x2
    sb $v0, 0xC($s0)
    .word PAL(0x10000164, 0x1000016C) /* b .L00148F18 */
    nop
    lwc1 $f0, 0x0($s0)
    sub.s $f12, $f21, $f0
    jal shAngleRegulate
    nop
    mov.s $f24, $f0
    mtc1 $zero, $f0
    nop
    c.eq.s $f0, $f24
    nop
    .word 0x45000004 /* bc1f .L001489C4 */
    nop
    lui $v0, (0x3C8EFA35 >> 16)
    ori $v0, $v0, (0x3C8EFA35 & 0xFFFF)
    mtc1 $v0, $f24
    abs.s $f1, $f24
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000004 /* bc1f .L001489F4 */
    nop
    mov.s $f22, $f21
    .word 0x10000018 /* b .L00148A50 */
    nop
    mtc1 $zero, $f2
    nop
    c.lt.s $f24, $f2
    nop
    .word 0x45000005 /* bc1f .L00148A1C */
    nop
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f2
    .word 0x10000007 /* b .L00148A34 */
    nop
    c.le.s $f24, $f2
    nop
    .word 0x45010003 /* bc1t .L00148A34 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f2
    lwc1 $f1, 0x0($s0)
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f2
    add.s $f22, $f1, $f0
    addiu $a0, $sp, 0x70
    mov.s $f12, $f22
    mov.s $f13, $f20
    jal shSinCosV_Scale
    nop
    addiu $a1, $sp, 0x70
    lqc2 $vf4, 0x0($s2)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    paddub $a0, $s3, $zero
    paddub $a2, $s2, $zero
    jal enCheckPath
    nop
    mov.s $f23, $f0
    mtc1 $zero, $f0
    nop
    c.lt.s $f23, $f0
    nop
    .word PAL(0x4500001F, 0x45000021) /* bc1f .L00148B1C */
    nop
    mov.s $f21, $f22
    lb $v0, 0x0($s3)
    addu $v0, $v0, $sp
    lb $v1, 0x80($v0)
#ifdef VERSION_PAL
    sll $v0, $v1, 2
    addu $v1, $v0, $v1
    sll $v0, $v1, 2
    addu $v0, $v1, $v0
    sll $v0, $v0, 1
#else
    sll $v0, $v1, 4
    subu $v0, $v0, $v1
    sll $v0, $v0, 2
#endif
    mtc1 $v0, $f0
    nop
    cvt.s.w $f1, $f0
    lui $v0, (0x42700000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f20, $f1, $f0
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f13
    lui $v0, (0xBF000000 >> 16)
    mtc1 $v0, $f12
    jal shSway1f
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f1
    nop
    add.s $f0, $f1, $f0
    mul.s $f12, $f20, $f0
    jal func_002C1C60
    nop
    sh $v0, 0xE($s0)
    .word PAL(0x10000100, 0x10000106) /* b .L00148F18 */
    nop
    addiu $a0, $sp, 0x70
    mov.s $f12, $f21
    mov.s $f13, $f20
    jal shSinCosV_Scale
    nop
    addiu $a1, $sp, 0x70
    lqc2 $vf4, 0x0($s2)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    paddub $a0, $s3, $zero
    paddub $a2, $s2, $zero
    jal enCheckPath
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word PAL(0x45000016, 0x45000018) /* bc1f .L00148BC0 */
    nop
    lb $v0, 0x0($s3)
    addu $v0, $v0, $sp
    lb $v1, 0x80($v0)
#ifdef VERSION_PAL
    sll $v0, $v1, 2
    addu $v1, $v0, $v1
    sll $v0, $v1, 2
    addu $v0, $v1, $v0
    sll $v0, $v0, 1
#else
    sll $v0, $v1, 4
    subu $v0, $v0, $v1
    sll $v0, $v0, 2
#endif
    mtc1 $v0, $f0
    nop
    cvt.s.w $f1, $f0
    lui $v0, (0x42700000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f12, $f1, $f0
    nop
    nop
    nop
    jal func_002C1C60
    nop
    sh $v0, 0xE($s0)
    .word PAL(0x100000D7, 0x100000DB) /* b .L00148F18 */
    nop
    c.lt.s $f23, $f0
    nop
    .word 0x45000003 /* bc1f .L00148BD8 */
    nop
    mov.s $f22, $f21
    mov.s $f23, $f0
    mtc1 $zero, $f2
    nop
    c.lt.s $f24, $f2
    nop
    .word 0x45000005 /* bc1f .L00148C00 */
    nop
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f2
    .word 0x10000007 /* b .L00148C18 */
    nop
    c.le.s $f24, $f2
    nop
    .word 0x45010003 /* bc1t .L00148C18 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f2
    lwc1 $f1, 0x0($s0)
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f2
    sub.s $f24, $f1, $f0
    addiu $a0, $sp, 0x70
    mov.s $f12, $f24
    mov.s $f13, $f20
    jal shSinCosV_Scale
    nop
    addiu $a1, $sp, 0x70
    lqc2 $vf4, 0x0($s2)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    paddub $a0, $s3, $zero
    paddub $a2, $s2, $zero
    jal enCheckPath
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word PAL(0x45000017, 0x45000019) /* bc1f .L00148CDC */
    nop
    mov.s $f21, $f24
    lb $v0, 0x0($s3)
    addu $v0, $v0, $sp
    lb $v1, 0x80($v0)
#ifdef VERSION_PAL
    sll $v0, $v1, 2
    addu $v1, $v0, $v1
    sll $v0, $v1, 2
    addu $v0, $v1, $v0
    sll $v0, $v0, 1
#else
    sll $v0, $v1, 4
    subu $v0, $v0, $v1
    sll $v0, $v0, 2
#endif
    mtc1 $v0, $f0
    nop
    cvt.s.w $f1, $f0
    lui $v0, (0x42700000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f12, $f1, $f0
    nop
    nop
    nop
    jal func_002C1C60
    nop
    sh $v0, 0xE($s0)
    .word PAL(0x10000090, 0x10000092) /* b .L00148F18 */
    nop
    c.lt.s $f23, $f1
    nop
    .word PAL(0x45000017, 0x45000019) /* bc1f .L00148D44 */
    nop
    mov.s $f21, $f22
    lb $v0, 0x0($s3)
    addu $v0, $v0, $sp
    lb $v1, 0x80($v0)
#ifdef VERSION_PAL
    sll $v0, $v1, 2
    addu $v1, $v0, $v1
    sll $v0, $v1, 2
    addu $v0, $v1, $v0
    sll $v0, $v0, 1
#else
    sll $v0, $v1, 4
    subu $v0, $v0, $v1
    sll $v0, $v0, 2
#endif
    mtc1 $v0, $f0
    nop
    cvt.s.w $f1, $f0
    lui $v0, (0x42700000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f12, $f1, $f0
    nop
    nop
    nop
    jal func_002C1C60
    nop
    sh $v0, 0xE($s0)
    .word 0x10000076 /* b .L00148F18 */
    nop
    mov.s $f21, $f22
    addiu $v0, $zero, 0x2
    sb $v0, 0xC($s0)
    .word 0x10000071 /* b .L00148F18 */
    nop
    lwc1 $f21, 0x4($s0)
    mov.s $f12, $f21
    lwc1 $f13, 0x0($s0)
    jal enCalcAngleDifference
    nop
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000064 /* bc1f .L00148F18 */
    nop
    sb $zero, 0xD($s0)
    addiu $v0, $zero, 0x1
    sb $v0, 0xC($s0)
    .word 0x1000005F /* b .L00148F18 */
    nop
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f1
    mtc1 $s1, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f0, $f1, $f0
    add.s $f22, $f21, $f0
    addiu $a0, $sp, 0x70
    mov.s $f12, $f22
    mov.s $f13, $f20
    jal shSinCosV_Scale
    nop
    addiu $a1, $sp, 0x70
    lqc2 $vf4, 0x0($s2)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    paddub $a0, $s3, $zero
    paddub $a2, $s2, $zero
    jal enCheckPath
    nop
    mov.s $f23, $f0
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f1
    mtc1 $s1, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f0, $f1, $f0
    sub.s $f24, $f21, $f0
    addiu $a0, $sp, 0x70
    mov.s $f12, $f24
    mov.s $f13, $f20
    jal shSinCosV_Scale
    nop
    addiu $a1, $sp, 0x70
    lqc2 $vf4, 0x0($s2)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    paddub $a0, $s3, $zero
    paddub $a2, $s2, $zero
    jal enCheckPath
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f23, $f1
    nop
    .word 0x45000011 /* bc1f .L00148EAC */
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000009 /* bc1f .L00148E9C */
    nop
    addiu $s1, $s1, 0x1
    slti $v0, $s1, 0x6
    .word 0x14400023 /* bnez $v0, .L00148F14 */
    nop
    mov.s $f21, $f22
    addiu $s1, $zero, 0x1
    .word 0x1000001F /* b .L00148F14 */
    nop
    mov.s $f21, $f22
    addiu $s1, $zero, 0x1
    .word 0x1000001B /* b .L00148F14 */
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000005 /* bc1f .L00148ECC */
    nop
    mov.s $f21, $f24
    addiu $s1, $zero, 0x1
    .word 0x10000013 /* b .L00148F14 */
    nop
    c.le.s $f23, $f0
    nop
    .word 0x45010004 /* bc1t .L00148EE8 */
    nop
    mov.s $f21, $f22
    .word 0x10000002 /* b .L00148EEC */
    nop
    mov.s $f21, $f24
    addiu $s1, $s1, 0x1
    slti $v0, $s1, 0x6
    .word 0x14400007 /* bnez $v0, .L00148F14 */
    nop
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f21, $f0, $f21
    addiu $s1, $zero, -1
    sb $s1, 0xC($s0)
    mov.s $f12, $f21
    jal shAngleRegulate
    nop
    swc1 $f0, 0x4($s0)
    addiu $v0, $zero, 0x1
    lq $ra, 0x60($sp)
    lq $s3, 0x50($sp)
    lq $s2, 0x40($sp)
    lq $s1, 0x30($sp)
    lq $s0, 0x20($sp)
    lwc1 $f24, 0x10($sp)
    lwc1 $f23, 0xC($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x90
    jr $ra
    nop
}
