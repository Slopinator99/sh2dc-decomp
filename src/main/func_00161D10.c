/* CFLAGS: -O1,p */
/* enPAPDrawBoad (src/Enemy/en_pap.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shSinCosV_Scale(void);
void shScreenClipI(void);
void spkOpenDGiftag(void);
void spkCloseGiftag(void);
void func_002BDE48(void);
asm void enPAPDrawBoad(void) {
    addiu $sp, $sp, -272
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    lw $v1, 0x20($a0)
    lw $v1, 0x4($v1)
    andi $v1, $v1, 0x10
    .word 0x10600006 /* beqz $v1, .L00161D50 */
    nop
    .word 0x3C010059 /* lui $at, %hi(D_0058B2DC) */
    .word 0x8C23B2DC /* lw $v1, %lo(D_0058B2DC)($at) */
    andi $v1, $v1, 0x2
    .word 0x10600003 /* beqz $v1, .L00161D58 */
    nop
    .word 0x100000D7 /* b .L001620B0 */
    nop
    addiu $a0, $sp, 0xA0
    .word 0x3C0200E8 /* lui $v0, %hi(D_00E82A20) */
    .word 0x24452A20 /* addiu $a1, $v0, %lo(D_00E82A20) */
    jal func_002BDE48
    nop
    lui $v0, (0x43F78000 >> 16)
    ori $v0, $v0, (0x43F78000 & 0xFFFF)
    mtc1 $v0, $f13
    lw $v0, 0x20($s0)
    addiu $a0, $sp, 0x80
    lwc1 $f12, 0x34($v0)
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    lwc1 $f1, 0x34($v0)
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f1
    lui $v0, (0x43430000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x90
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x40
    addiu $a0, $sp, 0x80
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    addiu $v1, $sp, 0x90
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    lw $v0, 0x20($s0)
    addiu $a1, $v0, 0x20
    addiu $v0, $sp, 0x50
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($a0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    lw $v1, 0x20($s0)
    lui $v0, (0x439D8000 >> 16)
    ori $v0, $v0, (0x439D8000 & 0xFFFF)
    mtc1 $v0, $f13
    lwc1 $f12, 0x34($v1)
    jal shSinCosV_Scale
    nop
    lw $v1, 0x20($s0)
    addiu $a1, $v1, 0x20
    addiu $v1, $sp, 0x60
    addiu $a0, $sp, 0x80
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    addiu $a1, $sp, 0x90
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lw $v1, 0x20($s0)
    addiu $a2, $v1, 0x20
    addiu $v1, $sp, 0x70
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    paddub $s2, $zero, $zero
    paddub $s1, $zero, $zero
    paddub $s0, $zero, $zero
    .word 0x10000046 /* b .L00161FC0 */
    nop
    sll $v1, $s0, 4
    addu $a1, $v1, $sp
    lwc1 $f1, 0x44($a1)
    lui $v1, (0x41200000 >> 16)
    mtc1 $v1, $f0
    nop
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x44($a1)
    lui $v1, (0x3F800000 >> 16)
    sw $v1, 0x4C($a1)
    addiu $a0, $sp, 0xE0
    addiu $a2, $sp, 0xA0
    addiu $v1, $a1, 0x40
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a2)
    lqc2 $vf6, 0x10($a2)
    vmulax.xyzw $ACC, $vf5, $vf4x
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf5, 0x20($a2)
    lqc2 $vf6, 0x30($a2)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    vdiv $Q, $vf0w, $vf4w
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    vftoi4.xyw $vf4, $vf4
    vftoi0.z $vf4, $vf4
    sqc2 $vf4, 0x0($a0)
    qmfc2.ni $a1, $vf4
    pexch $t7, $a1
    pextuw $a1, $zero, $a1
    pextlw $a1, $a1, $t7
    sll $v1, $s0, 3
    addu $v1, $v1, $sp
    sd $a1, 0xF0($v1)
    lw $v1, 0xEC($sp)
    .word 0x04600012 /* bltz $v1, .L00161F88 */
    nop
    lw $v1, 0xE8($sp)
    .word 0x0460000F /* bltz $v1, .L00161F88 */
    nop
    lw $a1, 0xE0($sp)
    .word 0x04A0000C /* bltz $a1, .L00161F88 */
    nop
    lw $v1, 0xE4($sp)
    .word 0x04600009 /* bltz $v1, .L00161F88 */
    nop
    lui $at, (0x10000 >> 16)
    slt $at, $a1, $at
    .word 0x10200005 /* beqz $at, .L00161F88 */
    nop
    lui $at, (0x10000 >> 16)
    slt $at, $v1, $at
    .word 0x14200003 /* bnez $at, .L00161F90 */
    nop
    .word 0x10000049 /* b .L001620B0 */
    nop
    jal shScreenClipI
    nop
    dsll32 $v1, $v0, 24
    dsra32 $v1, $v1, 24
    addu $s1, $s1, $v1
    lw $v1, 0xEC($sp)
    sltu $at, $s2, $v1
    .word 0x10200002 /* beqz $at, .L00161FB8 */
    nop
    paddub $s2, $v1, $zero
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x4
    .word 0x1460FFB9 /* bnez $v1, .L00161EAC */
    nop
    slti $at, $s1, 0x4
    .word 0x10200037 /* beqz $at, .L001620B0 */
    nop
    lui $a0, (0x64000000 >> 16)
    dsll32 $a0, $a0, 0
    ori $a0, $a0, 0x8000
    lui $v0, (0x55DD10 >> 16)
    ori $a1, $v0, (0x55DD10 & 0xFFFF)
    paddub $a2, $s2, $zero
    addiu $a3, $zero, 0x1
    jal spkOpenDGiftag
    nop
    addiu $a0, $zero, 0x4
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    ori $a0, $zero, 0x8000
    dsll $a0, $a0, 16
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    ld $a0, 0xF0($sp)
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    ld $a0, 0xF8($sp)
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    ld $a0, 0x100($sp)
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    ld $a0, 0x108($sp)
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    jal spkCloseGiftag
    nop
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x110
    jr $ra
    nop
}
