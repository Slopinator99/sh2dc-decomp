/* shGetHumanAttackSprayPos (src/Chacter/sh_character_battle.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00175220(void);
void func_00175440(void);
void func_001754F0(void);
asm void func_001232F0(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s2, $a0, $zero
    paddub $s1, $a1, $zero
    paddub $s3, $a2, $zero
    paddub $s0, $a3, $zero
    lwc1 $f12, 0x8($a2)
    lwc1 $f13, 0x0($a2)
    jal func_00175220
    nop
    mov.s $f21, $f0
    lwc1 $f12, 0x0($s3)
    lwc1 $f8, 0x8($s3)
    mula.s $f12, $f12
    madd.s $f12, $f8, $f8
    .word 0x460C0304 /* c1 0xC0304 */
    lwc1 $f13, 0x4($s3)
    jal func_00175220
    nop
    mov.s $f20, $f0
    addiu $v1, $zero, 0x4
    .word 0x1243009E /* beq $s2, $v1, .L001235D8 */
    nop
    addiu $v1, $zero, 0x3
    .word 0x12430077 /* beq $s2, $v1, .L00123548 */
    nop
    addiu $v1, $zero, 0x2
    .word 0x1243004C /* beq $s2, $v1, .L001234A8 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x12430025 /* beq $s2, $v1, .L00123418 */
    nop
    .word 0x12400003 /* beqz $s2, .L00123398 */
    nop
    .word 0x100000B7 /* b .L00123670 */
    nop
    mov.s $f12, $f21
    jal func_00175440
    nop
    lui $v0, (0x44610000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x0($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x60($sp)
    mov.s $f12, $f21
    jal func_001754F0
    nop
    lui $v0, (0x44610000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x8($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x68($sp)
    mov.s $f12, $f20
    jal func_00175440
    nop
    lui $v1, (0x44610000 >> 16)
    mtc1 $v1, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x4($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x64($sp)
    .word 0x10000097 /* b .L00123670 */
    nop
    mov.s $f12, $f21
    jal func_00175440
    nop
    lui $v0, (0x44610000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x0($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x60($sp)
    mov.s $f12, $f21
    jal func_001754F0
    nop
    lui $v0, (0x44610000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x8($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x68($sp)
    lui $v0, (0x3ED67750 >> 16)
    ori $v0, $v0, (0x3ED67750 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f20
    jal func_00175440
    nop
    lui $v1, (0x44610000 >> 16)
    mtc1 $v1, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x4($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x64($sp)
    .word 0x10000073 /* b .L00123670 */
    nop
    lui $v0, (0x3ED67750 >> 16)
    ori $v0, $v0, (0x3ED67750 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f21
    jal func_00175440
    nop
    lui $v0, (0x44610000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x0($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x60($sp)
    lui $v0, (0x3ED67750 >> 16)
    ori $v0, $v0, (0x3ED67750 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f21
    jal func_001754F0
    nop
    lui $v0, (0x44610000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x8($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x68($sp)
    mov.s $f12, $f20
    jal func_00175440
    nop
    lui $v1, (0x44610000 >> 16)
    mtc1 $v1, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x4($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x64($sp)
    .word 0x1000004B /* b .L00123670 */
    nop
    mov.s $f12, $f21
    jal func_00175440
    nop
    lui $v0, (0x44610000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x0($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x60($sp)
    mov.s $f12, $f21
    jal func_001754F0
    nop
    lui $v0, (0x44610000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x8($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x68($sp)
    lui $v0, (0x3ED67750 >> 16)
    ori $v0, $v0, (0x3ED67750 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f20, $f0
    jal func_00175440
    nop
    lui $v1, (0x44610000 >> 16)
    mtc1 $v1, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x4($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x64($sp)
    .word 0x10000027 /* b .L00123670 */
    nop
    lui $v0, (0x3ED67750 >> 16)
    ori $v0, $v0, (0x3ED67750 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f21, $f0
    jal func_00175440
    nop
    lui $v0, (0x44610000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x0($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x60($sp)
    lui $v0, (0x3ED67750 >> 16)
    ori $v0, $v0, (0x3ED67750 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f21, $f0
    jal func_001754F0
    nop
    lui $v0, (0x44610000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x8($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x68($sp)
    mov.s $f12, $f20
    jal func_00175440
    nop
    lui $v1, (0x44610000 >> 16)
    mtc1 $v1, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x4($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x64($sp)
    lwc1 $f1, 0x60($sp)
    lwc1 $f0, 0x0($s1)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x70($sp)
    lwc1 $f1, 0x4($s1)
    lwc1 $f0, 0x64($sp)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x74($sp)
    lwc1 $f1, 0x8($s1)
    lwc1 $f0, 0x68($sp)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x78($sp)
    sw $zero, 0x7C($sp)
    addiu $v1, $sp, 0x70
    lqc2 $vf4, 0x0($v1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($s0)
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
