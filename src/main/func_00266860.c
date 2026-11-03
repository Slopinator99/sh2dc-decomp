/* fogBlow (src/Fog/fog_blow.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_005A4590[];
extern char D_005BA340[];
void func_001757A0(void);
void func_00175810(void);
asm void func_00266860(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    .word 0x3C010121 /* lui $at, %hi(D_0120E040) */
    .word 0x8423E040 /* lh $v1, %lo(D_0120E040)($at) */
    slti $at, $v1, 0xC8
    .word 0x1020004C /* beqz $at, .L002669B4 */
    nop
    addiu $a0, $sp, 0x30
    la $v1, D_005BA340
    lqc2 $vf4, 0x0($s1)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lwc1 $f1, 0x30($sp)
    abs.s $f1, $f1
    lui $v1, (0x44FA0000 >> 16)
    mtc1 $v1, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45000007 /* bc1f .L002668E0 */
    nop
    lwc1 $f1, 0x38($sp)
    abs.s $f1, $f1
    c.le.s $f1, $f0
    nop
    .word 0x45010003 /* bc1t .L002668E8 */
    nop
    .word 0x10000034 /* b .L002669B4 */
    nop
    .word 0x3C010121 /* lui $at, %hi(D_0120E040) */
    .word 0x8425E040 /* lh $a1, %lo(D_0120E040)($at) */
    addiu $v1, $a1, 0x1F4
    sll $v0, $v1, 1
    addu $v0, $v0, $v1
    sll $v1, $v0, 5
    la $v0, D_005A4590
    addu $s0, $v0, $v1
    addiu $v0, $a1, 0x1
    .word 0x3C010121 /* lui $at, %hi(D_0120E040) */
    .word 0xA422E040 /* sh $v0, %lo(D_0120E040)($at) */
    lqc2 $vf4, 0x0($s1)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($s0)
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f12
    jal func_00175810
    nop
    addiu $a0, $s0, 0x10
    addiu $v1, $s1, 0x10
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    sw $zero, 0x1C($s0)
    sq $zero, 0x20($s0)
    sq $zero, 0x30($s0)
    sq $zero, 0x40($s0)
    jal func_001757A0
    nop
    swc1 $f0, 0x40($s0)
    jal func_001757A0
    nop
    swc1 $f0, 0x44($s0)
    sq $zero, 0x50($s0)
    .word 0x3C01005C /* lui $at, %hi(D_005BA3EE) */
    .word 0x8424A3EE /* lh $a0, %lo(D_005BA3EE)($at) */
    sra $v1, $a0, 2
    .word 0x04810003 /* bgez $a0, .L0026699C */
    nop
    addiu $v1, $a0, 0x3
    sra $v1, $v1, 2
    mtc1 $v1, $f0
    nop
    cvt.s.w $f0, $f0
    swc1 $f0, 0x50($s0)
    lwc1 $f0, 0x1C($s1)
    swc1 $f0, 0x20($s0)
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
