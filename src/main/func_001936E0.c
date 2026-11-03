/* CFLAGS: -O0 */
/* sh2shd_calc_light_position_for_self_spot (src/sh2shd/sh2shd_char_jms.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002DF860[];
void shCharacterGetPartsMatrixForShadow(void);
void func_002BDB88(void);
asm void sh2shd_calc_light_position_for_self_spot(void) {
    addiu $sp, $sp, -192
    sq $ra, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f23, 0xC($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s3, $a0, $zero
    paddub $s2, $a1, $zero
    paddub $s1, $a2, $zero
    paddub $s0, $t0, $zero
    mov.s $f20, $f12
    la $v0, D_002DF860
    addiu $v1, $sp, 0x70
    lq $v0, 0x0($v0)
    sq $v0, 0x0($v1)
    lwc1 $f21, 0x8($a3)
    lwc1 $f22, 0x4($a3)
    lwc1 $f23, 0xC($a3)
    andi $a2, $a2, 0xFFFF
    addiu $a0, $sp, 0x80
    paddub $a3, $zero, $zero
    jal shCharacterGetPartsMatrixForShadow
    nop
    sw $zero, 0xB8($sp)
    sw $zero, 0xB4($sp)
    sw $zero, 0xB0($sp)
    sw $zero, 0xA4($sp)
    sw $zero, 0x98($sp)
    sw $zero, 0x94($sp)
    sw $zero, 0x90($sp)
    sw $zero, 0x84($sp)
    addiu $a0, $sp, 0x70
    addiu $a1, $sp, 0x80
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    andi $a2, $s1, 0xFFFF
    addiu $a0, $sp, 0x80
    paddub $a1, $s2, $zero
    addiu $a3, $zero, 0x3
    jal shCharacterGetPartsMatrixForShadow
    nop
    lwc1 $f0, 0xB4($sp)
    sub.s $f0, $f0, $f20
    swc1 $f0, 0xB4($sp)
    addiu $a0, $sp, 0x60
    addiu $v1, $sp, 0x70
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a0)
    sw $zero, 0x64($sp)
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
    lwc1 $f0, 0xB4($sp)
    add.s $f0, $f1, $f0
    mul.s $f0, $f0, $f23
    add.s $f0, $f22, $f0
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    lwc1 $f1, 0x60($sp)
    lwc1 $f0, 0x0($s0)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x60($sp)
    c.eq.s $f20, $f21
    nop
    .word 0x45010005 /* bc1t .L0019383C */
    nop
    sub.s $f0, $f20, $f21
    swc1 $f0, 0x64($sp)
    .word 0x10000004 /* b .L00193848 */
    nop
    lui $v1, (0x3DCCCCCD >> 16)
    ori $v1, $v1, (0x3DCCCCCD & 0xFFFF)
    sw $v1, 0x64($sp)
    lwc1 $f1, 0x8($s0)
    lwc1 $f0, 0x68($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x68($sp)
    lui $v1, (0x3F800000 >> 16)
    sw $v1, 0x6C($sp)
    addiu $v1, $sp, 0x60
    lq $t7, 0x0($v1)
    sq $t7, 0x0($s3)
    lq $ra, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f23, 0xC($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0xC0
    jr $ra
    nop
}
