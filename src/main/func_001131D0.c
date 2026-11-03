/* CFLAGS: -O0 */
/* PlayerCheckStraightLine (src/Chacter/m3_play.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_003FF950[];
extern char D_003FF960[];
void func_001075E0(void);
void func_0013B9F0(void);
void func_00175440(void);
void func_001754F0(void);
asm void func_001131D0(void) {
    addiu $sp, $sp, -112
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    lh $v1, 0x10($a0)
    addiu $v0, $zero, 0x10E
    .word 0x14620006 /* bne $v1, $v0, .L0011320C */
    nop
    lui $v0, (0x443B8000 >> 16)
    ori $v0, $v0, (0x443B8000 & 0xFFFF)
    mtc1 $v0, $f20
    .word 0x10000003 /* b .L00113214 */
    nop
    lui $v0, (0x44610000 >> 16)
    mtc1 $v0, $f20
    .word 0x3C010040 /* lui $at, %hi(D_003FFA50) */
    .word 0xC420FA50 /* lwc1 $f0, %lo(D_003FFA50)($at) */
    swc1 $f0, 0x30($sp)
    .word 0x3C010040 /* lui $at, %hi(D_003FFA58) */
    .word 0xC420FA58 /* lwc1 $f0, %lo(D_003FFA58)($at) */
    swc1 $f0, 0x38($sp)
    .word 0x3C010123 /* lui $at, %hi(D_01236268) */
    .word 0x90226268 /* lbu $v0, %lo(D_01236268)($at) */
    .word 0x14400005 /* bnez $v0, .L0011324C */
    nop
    lwc1 $f0, 0x34($s0)
    add.s $f21, $f0, $f12
    .word 0x10000002 /* b .L00113250 */
    nop
    mov.s $f21, $f12
    .word 0x3C010040 /* lui $at, %hi(D_003FF7D0) */
    .word 0xE435F7D0 /* swc1 $f21, %lo(D_003FF7D0)($at) */
    mov.s $f12, $f21
    jal func_00175440
    nop
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x30($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x40($sp)
    mov.s $f12, $f21
    jal func_001754F0
    nop
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x38($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x48($sp)
    lwc1 $f0, 0xA4($s0)
    swc1 $f0, 0x44($sp)
    swc1 $f0, 0x34($sp)
    addiu $a0, $s0, 0x190
    paddub $a1, $s0, $zero
    addiu $a2, $sp, 0x30
    addiu $a3, $sp, 0x40
    paddub $t0, $zero, $zero
    jal func_0013B9F0
    nop
    lwc1 $f1, 0x24($s0)
    lui $v0, (0xC3160000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f0, $f1
    swc1 $f0, 0x34($sp)
    lui $v0, (0xBF060A92 >> 16)
    ori $v0, $v0, (0xBF060A92 & 0xFFFF)
    mtc1 $v0, $f12
    jal func_00175440
    nop
    mul.s $f20, $f20, $f0
    lui $v0, (0xBF060A92 >> 16)
    ori $v0, $v0, (0xBF060A92 & 0xFFFF)
    mtc1 $v0, $f12
    jal func_001754F0
    nop
    nop
    nop
    div.s $f2, $f20, $f0
    lwc1 $f1, 0x24($s0)
    lui $v0, (0xC3160000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f0, $f1
    add.s $f0, $f0, $f2
    swc1 $f0, 0x44($sp)
    .word 0x3C020040 /* lui $v0, %hi(D_003FF940) */
    .word 0x2444F940 /* addiu $a0, $v0, %lo(D_003FF940) */
    paddub $a1, $s0, $zero
    addiu $a2, $sp, 0x30
    addiu $a3, $sp, 0x40
    paddub $t0, $zero, $zero
    jal func_0013B9F0
    nop
    lw $v1, 0x190($s0)
    addiu $a0, $zero, 0x1
    .word 0x10640005 /* beq $v1, $a0, .L00113364 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF940) */
    .word 0x8C23F940 /* lw $v1, %lo(D_003FF940)($at) */
    .word 0x1464004D /* bne $v1, $a0, .L00113494 */
    nop
    lwc1 $f1, 0x40($sp)
    lwc1 $f0, 0x30($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x50($sp)
    lwc1 $f1, 0x44($sp)
    lwc1 $f0, 0x34($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x54($sp)
    lwc1 $f1, 0x48($sp)
    lwc1 $f0, 0x38($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x58($sp)
    lui $v1, (0x3F800000 >> 16)
    sw $v1, 0x5C($sp)
    addiu $a0, $sp, 0x60
    la $v1, D_003FF960
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a0)
    addiu $v1, $sp, 0x50
    lqc2 $vf4, 0x0($v1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v1)
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a0)
    lwc1 $f0, 0x0($v1)
    lwc1 $f8, 0x0($a0)
    lwc1 $f9, 0x4($v1)
    lwc1 $f10, 0x4($a0)
    mula.s $f0, $f8
    lwc1 $f0, 0x8($v1)
    lwc1 $f8, 0x8($a0)
    madda.s $f9, $f10
    madd.s $f0, $f0, $f8
    .word 0x3C010040 /* lui $at, %hi(D_003FF7D4) */
    .word 0xE420F7D4 /* swc1 $f0, %lo(D_003FF7D4)($at) */
    addiu $a0, $sp, 0x30
    la $v1, D_003FF950
    lwc1 $f1, 0x0($a0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($a0)
    lwc1 $f10, 0x8($v1)
    sub.s $f1, $f1, $f8
    sub.s $f9, $f9, $f10
    mula.s $f1, $f1
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
    .word 0x3C010040 /* lui $at, %hi(D_003FF7D8) */
    .word 0xE421F7D8 /* swc1 $f1, %lo(D_003FF7D8)($at) */
    lui $v1, (0x437A0000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000009 /* bc1f .L00113494 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x3C010040 /* lui $at, %hi(D_003FFCA9) */
    .word 0xA022FCA9 /* sb $v0, %lo(D_003FFCA9)($at) */
    .word 0x3C020040 /* lui $v0, %hi(D_003FF804) */
    .word 0x2444F804 /* addiu $a0, $v0, %lo(D_003FF804) */
    lui $a1, (0x20000 >> 16)
    jal func_001075E0
    nop
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x70
    jr $ra
    nop
}
