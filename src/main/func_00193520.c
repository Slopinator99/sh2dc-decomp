/* CFLAGS: -O0 */
/* sh2shd_calc_light_position_for_self (src/sh2shd/sh2shd_char_jms.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002DF850[];
void shCharacterGetPartsMatrixForShadow(void);
void func_002BDB88(void);
asm void sh2shd_calc_light_position_for_self(void) {
    addiu $sp, $sp, -176
    sq $ra, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f23, 0xC($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    paddub $s2, $a1, $zero
    paddub $s1, $a2, $zero
    mov.s $f20, $f12
    la $v0, D_002DF850
    addiu $v1, $sp, 0x60
    lq $v0, 0x0($v0)
    sq $v0, 0x0($v1)
    lwc1 $f21, 0x8($a3)
    lwc1 $f22, 0x4($a3)
    lwc1 $f23, 0xC($a3)
    andi $a2, $a2, 0xFFFF
    addiu $a0, $sp, 0x70
    paddub $a3, $zero, $zero
    jal shCharacterGetPartsMatrixForShadow
    nop
    sw $zero, 0xA8($sp)
    sw $zero, 0xA4($sp)
    sw $zero, 0xA0($sp)
    sw $zero, 0x94($sp)
    sw $zero, 0x88($sp)
    sw $zero, 0x84($sp)
    sw $zero, 0x80($sp)
    sw $zero, 0x74($sp)
    addiu $a0, $sp, 0x60
    addiu $a1, $sp, 0x70
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    andi $a2, $s1, 0xFFFF
    addiu $a0, $sp, 0x70
    paddub $a1, $s2, $zero
    addiu $a3, $zero, 0x3
    jal shCharacterGetPartsMatrixForShadow
    nop
    lwc1 $f0, 0xA4($sp)
    sub.s $f0, $f0, $f20
    swc1 $f0, 0xA4($sp)
    addiu $a0, $sp, 0x50
    addiu $v1, $sp, 0x60
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a0)
    sw $zero, 0x54($sp)
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a0)
    lui $v1, (0x44238000 >> 16)
    ori $v1, $v1, (0x44238000 & 0xFFFF)
    mtc1 $v1, $f1
    lwc1 $f0, 0xA4($sp)
    add.s $f0, $f1, $f0
    mul.s $f0, $f0, $f23
    add.s $f1, $f22, $f0
    mtc1 $zero, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000005 /* bc1f .L00193658 */
    nop
    lui $v1, (0xBF800000 >> 16)
    mtc1 $v1, $f0
    nop
    mul.s $f1, $f1, $f0
    addiu $v1, $sp, 0x50
    mfc1 $t7, $f1
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    c.eq.s $f20, $f21
    nop
    .word 0x45010005 /* bc1t .L00193690 */
    nop
    neg.s $f0, $f21
    swc1 $f0, 0x54($sp)
    .word 0x10000004 /* b .L0019369C */
    nop
    lui $v1, (0x3DCCCCCD >> 16)
    ori $v1, $v1, (0x3DCCCCCD & 0xFFFF)
    sw $v1, 0x54($sp)
    sw $zero, 0x5C($sp)
    addiu $v1, $sp, 0x50
    lq $t7, 0x0($v1)
    sq $t7, 0x0($s0)
    lq $ra, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f23, 0xC($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0xB0
    jr $ra
    nop
}
