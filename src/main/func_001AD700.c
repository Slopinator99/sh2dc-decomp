/* CFLAGS: -O1,p */
/* sh2shd_make_stencil_drop_shadow_plane (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void _dpfne(void);
void func_002C1DF0(void);
asm void sh2shd_make_stencil_drop_shadow_plane(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a2)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v0)
    mtc1 $zero, $f1
    lwc1 $f0, 0x0($a1)
    c.eq.s $f1, $f0
    nop
    .word 0x4500000D /* bc1f .L001AD780 */
    nop
    lwc1 $f0, 0x4($a1)
    c.eq.s $f1, $f0
    nop
    .word 0x45000008 /* bc1f .L001AD780 */
    nop
    lwc1 $f0, 0x8($a1)
    c.eq.s $f1, $f0
    nop
    .word 0x45000003 /* bc1f .L001AD780 */
    nop
    lui $v0, (0xC1200000 >> 16)
    sw $v0, 0x4($a1)
    mtc1 $zero, $f1
    lwc1 $f0, 0x30($sp)
    c.eq.s $f1, $f0
    nop
    .word 0x4500000D /* bc1f .L001AD7C8 */
    nop
    lwc1 $f0, 0x34($sp)
    c.eq.s $f1, $f0
    nop
    .word 0x45000008 /* bc1f .L001AD7C8 */
    nop
    lwc1 $f0, 0x38($sp)
    c.eq.s $f1, $f0
    nop
    .word 0x45000003 /* bc1f .L001AD7C8 */
    nop
    lui $v0, (0xBF800000 >> 16)
    sw $v0, 0x34($sp)
    lwc1 $f1, 0x30($sp)
    lwc1 $f0, 0x0($a1)
    mul.s $f2, $f1, $f0
    lwc1 $f1, 0x34($sp)
    lwc1 $f0, 0x4($a1)
    mul.s $f0, $f1, $f0
    adda.s $f2, $f0
    lwc1 $f1, 0x38($sp)
    lwc1 $f0, 0x8($a1)
    madd.s $f20, $f1, $f0
    mov.s $f12, $f20
    jal func_002C1DF0
    nop
    paddub $a0, $zero, $zero
    paddub $a1, $v0, $zero
    jal _dpfne
    nop
    .word 0x1040000F /* beqz $v0, .L001AD84C */
    nop
    lwc1 $f0, 0x30($sp)
    nop
    div.s $f0, $f0, $f20
    swc1 $f0, 0x0($s0)
    lwc1 $f0, 0x34($sp)
    div.s $f0, $f0, $f20
    swc1 $f0, 0x4($s0)
    lwc1 $f0, 0x38($sp)
    div.s $f0, $f0, $f20
    nop
    nop
    swc1 $f0, 0x8($s0)
    .word 0x10000005 /* b .L001AD85C */
    nop
    sw $zero, 0x0($s0)
    lui $v1, (0xBF800000 >> 16)
    sw $v1, 0x4($s0)
    sw $zero, 0x8($s0)
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
