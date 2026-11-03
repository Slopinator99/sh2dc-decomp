/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void clCheckHitEyes(void);
void func_00146750(void);
void vwGetViewPosition(void);
asm void func_001468A0(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s2, $a0, $zero
    .word 0x3C020059 /* lui $v0, %hi(D_0058B2F0) */
    .word 0x2450B2F0 /* addiu $s0, $v0, %lo(D_0058B2F0) */
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C31F780 /* lw $s1, %lo(D_003FF780)($at) */
    jal func_00146750
    nop
    .word 0x14400004 /* bnez $v0, .L001468E4 */
    nop
    paddub $v0, $zero, $zero
    .word 0x1000005A /* b .L00146A48 */
    nop
    addiu $a0, $sp, 0x40
    jal vwGetViewPosition
    nop
    lw $v0, 0x20($s2)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    paddub $a1, $s1, $zero
    addiu $a3, $sp, 0x40
    addiu $t0, $zero, 0x1
    jal clCheckHitEyes
    nop
    lw $v0, 0x0($s0)
    addiu $t0, $zero, 0x1
    .word 0x1048000E /* beq $v0, $t0, .L00146954 */
    nop
    lw $v0, 0x20($s2)
    addiu $a3, $v0, 0x20
    paddub $a0, $s0, $zero
    paddub $a1, $s1, $zero
    addiu $a2, $sp, 0x40
    jal clCheckHitEyes
    nop
    lw $v1, 0x0($s0)
    addiu $v0, $zero, 0x1
    .word 0x10620003 /* beq $v1, $v0, .L00146954 */
    nop
    .word 0x1000003E /* b .L00146A48 */
    nop
    lw $v0, 0x20($s2)
    addiu $v0, $v0, 0x20
    addiu $a2, $sp, 0x50
    lqc2 $vf4, 0x0($v0)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($a2)
    lwc1 $f1, 0x84($s2)
    lwc1 $f0, 0x54($sp)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x54($sp)
    paddub $a0, $s0, $zero
    paddub $a1, $s1, $zero
    addiu $a3, $sp, 0x40
    addiu $t0, $zero, 0x1
    jal clCheckHitEyes
    nop
    lw $v0, 0x0($s0)
    addiu $t0, $zero, 0x1
    .word 0x1048000D /* beq $v0, $t0, .L001469D4 */
    nop
    paddub $a0, $s0, $zero
    paddub $a1, $s1, $zero
    addiu $a2, $sp, 0x40
    addiu $a3, $sp, 0x50
    jal clCheckHitEyes
    nop
    lw $v1, 0x0($s0)
    addiu $v0, $zero, 0x1
    .word 0x10620003 /* beq $v1, $v0, .L001469D4 */
    nop
    .word 0x1000001E /* b .L00146A48 */
    nop
    lw $v0, 0x20($s2)
    lwc1 $f1, 0x28($v0)
    lwc1 $f0, 0x8C($s2)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x54($sp)
    paddub $a0, $s0, $zero
    paddub $a1, $s1, $zero
    addiu $a2, $sp, 0x50
    addiu $a3, $sp, 0x40
    addiu $t0, $zero, 0x1
    jal clCheckHitEyes
    nop
    lw $v0, 0x0($s0)
    addiu $t0, $zero, 0x1
    .word 0x1048000D /* beq $v0, $t0, .L00146A44 */
    nop
    paddub $a0, $s0, $zero
    paddub $a1, $s1, $zero
    addiu $a2, $sp, 0x40
    addiu $a3, $sp, 0x50
    jal clCheckHitEyes
    nop
    lw $v1, 0x0($s0)
    addiu $v0, $zero, 0x1
    .word 0x10620003 /* beq $v1, $v0, .L00146A44 */
    nop
    .word 0x10000002 /* b .L00146A48 */
    nop
    paddub $v0, $zero, $zero
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
