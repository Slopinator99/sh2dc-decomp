/* enSetHitBack (src/Enemy/en_common.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_00145440(void) {
    addiu $sp, $sp, -16
    lw $v1, 0x20($a0)
    addiu $a2, $v1, 0x110
    lw $a1, 0x100($v1)
    addiu $v1, $zero, 0x6
    .word 0x14A30005 /* bne $a1, $v1, .L0014546C */
    nop
    sw $zero, 0x60($a0)
    sw $zero, 0x2C($a2)
    .word 0x10000015 /* b .L001454BC */
    nop
    addiu $a1, $sp, 0x0
    addiu $v1, $a2, 0x10
    lqc2 $vf4, 0x0($v1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a1)
    lwc1 $f0, 0x0($sp)
    swc1 $f0, 0x58($a0)
    lwc1 $f0, 0x8($sp)
    swc1 $f0, 0x5C($a0)
    lui $v1, (0x40000000 >> 16)
    mtc1 $v1, $f1
    lwc1 $f0, 0x2C($a2)
    mul.s $f0, $f1, $f0
    swc1 $f0, 0x60($a0)
    sw $zero, 0x2C($a2)
    addiu $sp, $sp, 0x10
    jr $ra
    nop
}
