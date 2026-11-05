/* ItemScreenItemFunction (src/Chacter/item_screen_obj.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D0210[];
void shCharacterItemScreenItemInit(void);
void shCharacterItemScreenObjectSet(void);
asm void ItemScreenItemFunction(void) {
    addiu $sp, $sp, -32
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    lw $a1, 0x14($a0)
    addiu $v1, $zero, 0x1
    .word 0x10A30030 /* beq $a1, $v1, .L001031BC */
    nop
    .word 0x10A00003 /* beqz $a1, .L00103110 */
    nop
    .word 0x1000002C /* b .L001031BC */
    nop
    jal shCharacterItemScreenItemInit
    nop
    paddub $a2, $zero, $zero
    .word 0x1000001C /* b .L00103190 */
    nop
    lh $a1, 0x10($s0)
    sll $a0, $a2, 5
    la $v1, D_002D0210
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    .word 0x14A30013 /* bne $a1, $v1, .L0010318C */
    nop
    la $v0, D_002D0210
    addu $a1, $v0, $a0
    paddub $a0, $s0, $zero
    jal shCharacterItemScreenObjectSet
    nop
    addiu $v1, $s0, 0x60
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v1)
    sqc2 $vf4, 0x20($v1)
    sqc2 $vf5, 0x10($v1)
    sqc2 $vf6, 0x0($v1)
    .word 0x1000000A /* b .L001031B0 */
    nop
    addiu $a2, $a2, 0x1
    sll $a0, $a2, 5
    la $v1, D_002D0210
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    .word 0x1460FFDF /* bnez $v1, .L00103124 */
    nop
    nop
    lw $v1, 0x14($s0)
    addiu $v1, $v1, 0x1
    sw $v1, 0x14($s0)
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x20
    jr $ra
    nop
}
