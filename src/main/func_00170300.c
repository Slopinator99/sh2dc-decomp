/* fogMoveObj (src/Fog/fog.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00170510(void);
asm void func_00170300(void) {
    addiu $sp, $sp, -32
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a1, $zero
    jal func_00170510
    nop
    .word 0x1040000C /* beqz $v0, .L0017034C */
    nop
    lwc1 $f0, 0x1C($v0)
    addiu $v1, $v0, 0x10
    lqc2 $vf4, 0x0($s0)
    lqc2 $vf5, 0x0($v0)
    vsub.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    swc1 $f0, 0x1C($v0)
    lq $t7, 0x0($s0)
    sd $t7, 0x0($v0)
    pcpyud $t7, $t7, $zero
    sw $t7, 0x8($v0)
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x20
    jr $ra
    nop
}
