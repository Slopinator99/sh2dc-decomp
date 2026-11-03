/* CFLAGS: -O0 */
/* shGetEnemySCUAttackPos (src/Chacter/m3_scu.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D24B0[];
void func_00175440(void);
void func_001754F0(void);
void func_002BDB88(void);
asm void func_00121450(void) {
    addiu $sp, $sp, -256
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    paddub $s2, $a1, $zero
    paddub $s1, $a2, $zero
    la $v1, D_002D24B0
    addiu $a0, $sp, 0x70
    lq $v1, 0x0($v1)
    sq $v1, 0x0($a0)
    andi $a0, $a3, 0xFFFF
    addiu $v1, $zero, 0x2B
    .word 0x108300D5 /* beq $a0, $v1, .L001217E4 */
    nop
    lwc1 $f0, 0x20($s0)
    swc1 $f0, 0x40($sp)
    lwc1 $f1, 0x24($s0)
    lui $v1, (0xC4228000 >> 16)
    ori $v1, $v1, (0xC4228000 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    add.s $f0, $f0, $f1
    swc1 $f0, 0x44($sp)
    lwc1 $f0, 0x28($s0)
    swc1 $f0, 0x48($sp)
    addiu $v1, $sp, 0x40
    lq $t7, 0x0($v1)
    sq $t7, 0x0($s2)
    addiu $v1, $zero, 0x4
    .word 0x1083008C /* beq $a0, $v1, .L00121704 */
    nop
    addiu $v1, $zero, 0x3
    .word 0x10830067 /* beq $a0, $v1, .L0012167C */
    nop
    addiu $v1, $zero, 0x2
    .word 0x10830042 /* beq $a0, $v1, .L001215F4 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x1083001D /* beq $a0, $v1, .L0012156C */
    nop
    .word 0x10800003 /* beqz $a0, .L0012150C */
    nop
    .word 0x1000009F /* b .L00121784 */
    nop
    lwc1 $f12, 0x34($s0)
    jal func_00175440
    nop
    lui $v0, (0x44610000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x40($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x50($sp)
    lwc1 $f12, 0x34($s0)
    jal func_001754F0
    nop
    lui $v1, (0x447A0000 >> 16)
    mtc1 $v1, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x48($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x58($sp)
    lwc1 $f0, 0x44($sp)
    swc1 $f0, 0x54($sp)
    .word 0x10000087 /* b .L00121784 */
    nop
    lwc1 $f12, 0x34($s0)
    jal func_00175440
    nop
    lui $v0, (0x44610000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x40($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x50($sp)
    lwc1 $f12, 0x34($s0)
    jal func_001754F0
    nop
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x48($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x58($sp)
    lui $v0, (0x3ED67750 >> 16)
    ori $v0, $v0, (0x3ED67750 & 0xFFFF)
    mtc1 $v0, $f12
    jal func_001754F0
    nop
    lui $v1, (0x44610000 >> 16)
    mtc1 $v1, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x44($sp)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x54($sp)
    .word 0x10000065 /* b .L00121784 */
    nop
    lwc1 $f1, 0x34($s0)
    lui $v0, (0x3ED67750 >> 16)
    ori $v0, $v0, (0x3ED67750 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f1
    jal func_00175440
    nop
    lui $v0, (0x44610000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x40($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x50($sp)
    lwc1 $f1, 0x34($s0)
    lui $v0, (0x3ED67750 >> 16)
    ori $v0, $v0, (0x3ED67750 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f1
    jal func_001754F0
    nop
    lui $v1, (0x447A0000 >> 16)
    mtc1 $v1, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x48($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x58($sp)
    lwc1 $f0, 0x44($sp)
    swc1 $f0, 0x54($sp)
    .word 0x10000043 /* b .L00121784 */
    nop
    lwc1 $f12, 0x34($s0)
    jal func_00175440
    nop
    lui $v0, (0x44610000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x40($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x50($sp)
    lwc1 $f12, 0x34($s0)
    jal func_001754F0
    nop
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x48($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x58($sp)
    lui $v0, (0x3ED67750 >> 16)
    ori $v0, $v0, (0x3ED67750 & 0xFFFF)
    mtc1 $v0, $f12
    jal func_001754F0
    nop
    lui $v1, (0x44610000 >> 16)
    mtc1 $v1, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x44($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x54($sp)
    .word 0x10000021 /* b .L00121784 */
    nop
    lwc1 $f1, 0x34($s0)
    lui $v0, (0x3ED67750 >> 16)
    ori $v0, $v0, (0x3ED67750 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f1, $f0
    jal func_00175440
    nop
    lui $v0, (0x44610000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x40($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x50($sp)
    lwc1 $f1, 0x34($s0)
    lui $v0, (0x3ED67750 >> 16)
    ori $v0, $v0, (0x3ED67750 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f1, $f0
    jal func_001754F0
    nop
    lui $v1, (0x447A0000 >> 16)
    mtc1 $v1, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x48($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x58($sp)
    lwc1 $f0, 0x44($sp)
    swc1 $f0, 0x54($sp)
    lwc1 $f1, 0x50($sp)
    lwc1 $f0, 0x40($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x60($sp)
    lwc1 $f1, 0x54($sp)
    lwc1 $f0, 0x44($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x64($sp)
    lwc1 $f1, 0x58($sp)
    lwc1 $f0, 0x48($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x68($sp)
    sw $zero, 0x6C($sp)
    addiu $v1, $sp, 0x60
    lqc2 $vf4, 0x0($v1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($s1)
    .word 0x10000066 /* b .L00121978 */
    nop
    addiu $a2, $s0, 0x60
    addiu $a1, $sp, 0x80
    addiu $a0, $zero, 0x8
    lw $v1, 0x0($a2)
    lw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    addiu $a0, $a0, -1
    sw $v1, 0x0($a1)
    sw $v0, 0x4($a1)
    addiu $a1, $a1, 0x8
    .word 0x1C80FFF8 /* bgtz $a0, .L001217F0 */
    nop
    lw $s0, 0xA0($s0)
    addiu $a0, $zero, 0x8
    paddub $v1, $zero, $zero
    .word 0x10000003 /* b .L00121830 */
    nop
    lw $s0, 0x0($s0)
    addiu $v1, $v1, 0x1
    slt $v0, $v1, $a0
    nop
    nop
    .word 0x1440FFFA /* bnez $v0, .L00121828 */
    nop
    addiu $a2, $s0, 0x10
    addiu $a1, $sp, 0xC0
    addiu $a0, $zero, 0x8
    lw $v1, 0x0($a2)
    lw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    addiu $a0, $a0, -1
    sw $v1, 0x0($a1)
    sw $v0, 0x4($a1)
    addiu $a1, $a1, 0x8
    .word 0x1C80FFF8 /* bgtz $a0, .L00121850 */
    nop
    lwc1 $f0, 0x40($s0)
    swc1 $f0, 0x40($sp)
    lwc1 $f0, 0x44($s0)
    swc1 $f0, 0x44($sp)
    lwc1 $f0, 0x48($s0)
    swc1 $f0, 0x48($sp)
    lwc1 $f0, 0x4C($s0)
    swc1 $f0, 0x4C($sp)
    sw $zero, 0xF0($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xFC($sp)
    addiu $a1, $sp, 0x80
    addiu $a0, $sp, 0x40
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    addiu $v0, $sp, 0x40
    lq $t7, 0x0($v0)
    sq $t7, 0x0($s2)
    addiu $a1, $sp, 0xC0
    addiu $a0, $sp, 0x50
    addiu $a2, $sp, 0x70
    jal func_002BDB88
    nop
    lwc1 $f1, 0x40($s0)
    lwc1 $f0, 0x50($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x50($sp)
    lwc1 $f1, 0x44($s0)
    lwc1 $f0, 0x54($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x54($sp)
    lwc1 $f1, 0x48($s0)
    lwc1 $f0, 0x58($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x58($sp)
    lwc1 $f0, 0x4C($s0)
    swc1 $f0, 0x5C($sp)
    addiu $a1, $sp, 0x80
    addiu $a0, $sp, 0x50
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    lwc1 $f1, 0x50($sp)
    lwc1 $f0, 0x40($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x60($sp)
    lwc1 $f1, 0x54($sp)
    lwc1 $f0, 0x44($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x64($sp)
    lwc1 $f1, 0x58($sp)
    lwc1 $f0, 0x48($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x68($sp)
    sw $zero, 0x6C($sp)
    addiu $v1, $sp, 0x60
    lqc2 $vf4, 0x0($v1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($s1)
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x100
    jr $ra
    nop
}
