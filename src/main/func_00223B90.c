/* enARMAnimeExec (src/Enemy/en_arm.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00149790(void);
void func_0014A1F0(void);
void func_0014AB90(void);
void func_00223D70(void);
asm void func_00223B90(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    .word 0x3C020037 /* lui $v0, %hi(D_00376EA0) */
    .word 0x24456EA0 /* addiu $a1, $v0, %lo(D_00376EA0) */
    addiu $a2, $zero, 0x1483
    jal func_0014A1F0
    nop
    lb $a0, 0x9($s0)
    slti $v1, $a0, 0x2
    .word 0x14600046 /* bnez $v1, .L00223CD8 */
    nop
    slti $at, $a0, 0x6
    .word 0x10200043 /* beqz $at, .L00223CD8 */
    nop
    lw $v1, 0x18($s0)
    .word 0x14600040 /* bnez $v1, .L00223CD8 */
    nop
    lw $a0, 0x14($s0)
    addiu $v1, $zero, -1
    .word 0x1483003C /* bne $a0, $v1, .L00223CD8 */
    nop
    addiu $v1, $zero, 0x1
    sw $v1, 0x18($s0)
    lwc1 $f1, 0x9C($s0)
    lui $v1, (0x459C4000 >> 16)
    ori $v1, $v1, (0x459C4000 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010009 /* bc1t .L00223C38 */
    nop
    lb $v1, 0xEA($s0)
    addiu $v1, $v1, 0x1
    sb $v1, 0xEA($s0)
    dsll32 $v1, $v1, 24
    dsra32 $v1, $v1, 24
    slti $v1, $v1, 0x4
    .word 0x14600029 /* bnez $v1, .L00223CD8 */
    nop
    sb $zero, 0xEA($s0)
    lb $v0, 0xE8($s0)
    xori $a2, $v0, 0x1
    addiu $a0, $sp, 0x20
    paddub $a1, $s0, $zero
    jal func_00223D70
    nop
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    addiu $a0, $sp, 0x20
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lw $v0, 0x20($s0)
    lwc1 $f0, 0x24($v0)
    swc1 $f0, 0x24($sp)
    jal func_00149790
    nop
    addiu $v1, $zero, 0x2
    .word 0x10430003 /* beq $v0, $v1, .L00223C98 */
    nop
    .word 0x1000000A /* b .L00223CBC */
    nop
    lui $v0, (0x3F4CCCCD >> 16)
    ori $v0, $v0, (0x3F4CCCCD & 0xFFFF)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x2FDA
    addiu $a1, $sp, 0x20
    jal func_0014AB90
    nop
    .word 0x10000008 /* b .L00223CD8 */
    nop
    lui $v0, (0x3F4CCCCD >> 16)
    ori $v0, $v0, (0x3F4CCCCD & 0xFFFF)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x2FDB
    addiu $a1, $sp, 0x20
    jal func_0014AB90
    nop
    lw $a0, 0x14($s0)
    addiu $v1, $zero, -1
    .word 0x10830005 /* beq $a0, $v1, .L00223CF8 */
    nop
    lw $v1, 0x10($s0)
    andi $v1, $v1, 0x1
    .word 0x10600001 /* beqz $v1, .L00223CF8 */
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
