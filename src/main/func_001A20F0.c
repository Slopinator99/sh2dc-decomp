/* CFLAGS: -O0 */
/* vcMakeIdealCamPosUseVC_ROAD_DATA (src/view/vc_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_003C3620[];
extern char D_003C3630[];
extern char D_003C3640[];
void shAngleRegulate(void);
void shSinF(void);
void shCosF(void);
void vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST(void);
void vwRet3DLength(void);
void vcTransRotRoadArea(void);
void vcRotTransRoadArea(void);
asm void vcMakeIdealCamPosUseVC_ROAD_DATA(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s3, $a0, $zero
    paddub $s2, $a1, $zero
    paddub $s1, $a2, $zero
    lwc1 $f1, 0x1DC($a1)
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f20, $f0, $f1
    lwc1 $f0, 0x170($a1)
    sub.s $f12, $f0, $f20
    jal shAngleRegulate
    nop
    lwc1 $f2, 0x1D8($s2)
    abs.s $f2, $f2
    lui $v0, (0x3EB2B8C2 >> 16)
    ori $v0, $v0, (0x3EB2B8C2 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.le.s $f2, $f1
    nop
    .word 0x45010019 /* bc1t .L001A21CC */
    nop
    lui $v0, (0xBE567750 >> 16)
    ori $v0, $v0, (0xBE567750 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000004 /* bc1f .L001A2198 */
    nop
    mov.s $f0, $f1
    .word 0x1000000C /* b .L001A21C4 */
    nop
    lui $v0, (0x3E567750 >> 16)
    ori $v0, $v0, (0x3E567750 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010004 /* bc1t .L001A21C4 */
    nop
    mov.s $f0, $f1
    .word 0x10000001 /* b .L001A21C4 */
    nop
    .word 0x1000000F /* b .L001A2204 */
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45010006 /* bc1t .L001A21F8 */
    nop
    lui $v0, (0x3E567750 >> 16)
    ori $v0, $v0, (0x3E567750 & 0xFFFF)
    mtc1 $v0, $f0
    .word 0x10000004 /* b .L001A2204 */
    nop
    lui $v0, (0xBE567750 >> 16)
    ori $v0, $v0, (0xBE567750 & 0xFFFF)
    mtc1 $v0, $f0
    .word 0x3C010123 /* lui $at, %hi(D_01236268) */
    .word 0x90236268 /* lbu $v1, %lo(D_01236268)($at) */
    addiu $v0, $zero, 0x1
    .word 0x10620008 /* beq $v1, $v0, .L001A2234 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lw $v1, 0x4($v0)
    lui $v0, (0x20000 >> 16)
    and $v0, $v1, $v0
    .word 0x10400007 /* beqz $v0, .L001A224C */
    nop
    mov.s $f12, $f20
    jal shAngleRegulate
    nop
    swc1 $f0, 0x170($s2)
    .word 0x10000005 /* b .L001A225C */
    nop
    add.s $f12, $f0, $f20
    jal shAngleRegulate
    nop
    swc1 $f0, 0x170($s2)
    .word 0x3C010113 /* lui $at, %hi(stage) */
    .word 0x8C2277A0 /* lw $v0, %lo(stage)($at) */
    lw $v1, 0x24($v0)
    addiu $v0, $zero, 0x1
    .word 0x14620017 /* bne $v1, $v0, .L001A22CC */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lwc1 $f1, 0x20($v0)
    lui $v0, (0xC69C4000 >> 16)
    ori $v0, $v0, (0xC69C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4501000C /* bc1t .L001A22CC */
    nop
    andi $v0, $s1, 0xFF
    sll $v1, $v0, 2
    la $v0, D_003C3620
    addu $v1, $v0, $v1
    lui $v0, (0x3FE00000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x0($v1)
    mul.s $f20, $f1, $f0
    .word 0x10000014 /* b .L001A2318 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lw $v1, 0x4($v0)
    lui $v0, (0x20000 >> 16)
    and $v0, $v1, $v0
    .word 0x10400006 /* beqz $v0, .L001A22FC */
    nop
    lui $v0, (0x451F6000 >> 16)
    ori $v0, $v0, (0x451F6000 & 0xFFFF)
    mtc1 $v0, $f20
    .word 0x10000008 /* b .L001A2318 */
    nop
    andi $v0, $s1, 0xFF
    sll $v1, $v0, 2
    la $v0, D_003C3620
    addu $v0, $v0, $v1
    lwc1 $f20, 0x0($v0)
    nop
    lwc1 $f12, 0x170($s2)
    jal shSinF
    nop
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x1A0($s2)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x0($s3)
    lwc1 $f12, 0x170($s2)
    jal shCosF
    nop
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x1A8($s2)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x8($s3)
    lui $at, (0x10000 >> 16)
    addu $at, $s2, $at
    lw $a0, -21968($at)
    lw $v1, 0x6C($a0)
    addiu $v0, $zero, 0x1
    .word 0x1062000B /* beq $v1, $v0, .L001A2394 */
    nop
    .word 0x10600003 /* beqz $v1, .L001A237C */
    nop
    .word 0x10000009 /* b .L001A239C */
    nop
    lwc1 $f1, 0x70($a0)
    lwc1 $f0, 0xA4($s2)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x4($s3)
    .word 0x10000003 /* b .L001A239C */
    nop
    lwc1 $f0, 0xA4($s2)
    swc1 $f0, 0x4($s3)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xC($s3)
    sw $zero, 0x78($sp)
    sw $zero, 0x7C($sp)
    ori $at, $zero, 0xAA30
    addu $s0, $s2, $at
    lwc1 $f1, 0x74($s2)
    lwc1 $f0, 0x1A4($s2)
    sub.s $f21, $f1, $f0
    abs.s $f21, $f21
    lui $v0, (0x443B8000 >> 16)
    ori $v0, $v0, (0x443B8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f21, $f21, $f0
    mtc1 $zero, $f0
    nop
    max.s $f21, $f21, $f0
    lwc1 $f0, 0x4($s3)
    lw $v0, 0x0($s0)
    lwc1 $f1, 0x3C($v0)
    c.lt.s $f0, $f1
    nop
    .word 0x45000003 /* bc1f .L001A2408 */
    nop
    .word 0x10000009 /* b .L001A2428 */
    nop
    lwc1 $f1, 0x38($v0)
    c.le.s $f0, $f1
    nop
    .word 0x45010003 /* bc1t .L001A2424 */
    nop
    .word 0x10000002 /* b .L001A2428 */
    nop
    mov.s $f1, $f0
    swc1 $f1, 0x4($s3)
    addiu $a0, $sp, 0x60
    addiu $a1, $s0, 0x50
    addiu $a2, $s2, 0x1A0
    jal vcTransRotRoadArea
    nop
    lwc1 $f0, 0x60($sp)
    swc1 $f0, 0x78($sp)
    lwc1 $f0, 0x68($sp)
    swc1 $f0, 0x7C($sp)
    addiu $a0, $sp, 0x78
    addiu $a1, $sp, 0x7C
    addiu $a2, $s0, 0x18
    jal vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST
    nop
    addiu $a0, $sp, 0x60
    sqc2 $vf0, 0x0($a0)
    lwc1 $f0, 0x78($sp)
    swc1 $f0, 0x60($sp)
    lwc1 $f0, 0x7C($sp)
    swc1 $f0, 0x68($sp)
    addiu $a1, $s0, 0x90
    paddub $a2, $a0, $zero
    jal vcRotTransRoadArea
    nop
    lwc1 $f0, 0x60($sp)
    swc1 $f0, 0x78($sp)
    lwc1 $f0, 0x68($sp)
    swc1 $f0, 0x7C($sp)
    lwc1 $f1, 0x1A0($s2)
    lwc1 $f0, 0x78($sp)
    sub.s $f12, $f0, $f1
    lwc1 $f1, 0x1A8($s2)
    lwc1 $f0, 0x7C($sp)
    sub.s $f14, $f0, $f1
    mov.s $f13, $f21
    jal vwRet3DLength
    nop
    .word 0x3C010113 /* lui $at, %hi(stage) */
    .word 0x8C2277A0 /* lw $v0, %lo(stage)($at) */
    lw $v1, 0x24($v0)
    addiu $v0, $zero, 0x1
    .word 0x1462001C /* bne $v1, $v0, .L001A2544 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lwc1 $f2, 0x20($v0)
    lui $v0, (0xC69C4000 >> 16)
    ori $v0, $v0, (0xC69C4000 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f2, $f1
    nop
    .word 0x45010011 /* bc1t .L001A2544 */
    nop
    andi $v0, $s1, 0xFF
    sll $a0, $v0, 2
    la $v0, D_003C3630
    addu $v1, $v0, $a0
    lui $v0, (0x3FE00000 >> 16)
    mtc1 $v0, $f2
    lwc1 $f1, 0x0($v1)
    mul.s $f3, $f2, $f1
    la $v0, D_003C3640
    addu $v0, $v0, $a0
    lwc1 $f1, 0x0($v0)
    mul.s $f2, $f2, $f1
    .word 0x1000001A /* b .L001A25A8 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lw $v1, 0x4($v0)
    lui $v0, (0x20000 >> 16)
    and $v0, $v1, $v0
    .word 0x10400008 /* beqz $v0, .L001A257C */
    nop
    lui $v0, (0x44FF0000 >> 16)
    mtc1 $v0, $f3
    lui $v0, (0x459F6000 >> 16)
    ori $v0, $v0, (0x459F6000 & 0xFFFF)
    mtc1 $v0, $f2
    .word 0x1000000C /* b .L001A25A8 */
    nop
    andi $v0, $s1, 0xFF
    sll $v1, $v0, 2
    la $v0, D_003C3630
    addu $v0, $v0, $v1
    lwc1 $f3, 0x0($v0)
    la $v0, D_003C3640
    addu $v0, $v0, $v1
    lwc1 $f2, 0x0($v0)
    nop
    c.le.s $f0, $f2
    nop
    .word 0x45010005 /* bc1t .L001A25C8 */
    nop
    lui $v0, (0x43480000 >> 16)
    mtc1 $v0, $f20
    .word 0x10000010 /* b .L001A2604 */
    nop
    c.le.s $f0, $f3
    nop
    .word 0x4501000C /* bc1t .L001A2604 */
    nop
    lui $v0, (0x43480000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f1, $f20
    sub.s $f0, $f0, $f3
    mul.s $f1, $f1, $f0
    sub.s $f0, $f2, $f3
    div.s $f0, $f1, $f0
    nop
    nop
    add.s $f20, $f20, $f0
    lwc1 $f12, 0x170($s2)
    jal shSinF
    nop
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x1A0($s2)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x0($s3)
    lwc1 $f12, 0x170($s2)
    jal shCosF
    nop
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x1A8($s2)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x8($s3)
    addiu $a0, $sp, 0x60
    addiu $a1, $s0, 0x50
    paddub $a2, $s3, $zero
    jal vcTransRotRoadArea
    nop
    addiu $a0, $sp, 0x60
    addiu $a1, $sp, 0x68
    addiu $a2, $s0, 0x18
    jal vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST
    nop
    addiu $a0, $sp, 0x60
    addiu $a1, $s0, 0x90
    paddub $a2, $a0, $zero
    jal vcRotTransRoadArea
    nop
    lwc1 $f0, 0x60($sp)
    swc1 $f0, 0x0($s3)
    lwc1 $f0, 0x68($sp)
    swc1 $f0, 0x8($s3)
    lq $ra, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
