/* FlameLocalRot (src/Effect/ef_flame.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00175600(void);
void func_00175640(void);
void func_00175680(void);
asm void func_002176E0(void) {
    addiu $sp, $sp, -112
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    paddub $s1, $a1, $zero
    addiu $a0, $sp, 0x30
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x8($s1)
    jal func_00175680
    nop
    addiu $a0, $sp, 0x30
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x4($s1)
    jal func_00175640
    nop
    addiu $a0, $sp, 0x30
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x0($s1)
    jal func_00175600
    nop
    paddub $a0, $zero, $zero
    .word 0x10000012 /* b .L002177A8 */
    nop
    sll $v1, $a0, 1
    addu $v1, $v1, $a0
    sll $v1, $v1, 5
    addu $a1, $s0, $v1
    addiu $v1, $sp, 0x30
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a1)
    addiu $a0, $a0, 0x1
    nop
    slti $v1, $a0, 0x4
    .word 0x1460FFED /* bnez $v1, .L00217764 */
    nop
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x70
    jr $ra
    nop
}
