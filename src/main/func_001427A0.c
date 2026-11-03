/* enBOSCtrlDistance (src/Enemy/en_bos.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_001432A0(void);
void func_00143360(void);
void func_00143520(void);
void func_001437C0(void);
void func_00143BA0(void);
void func_00145A10(void);
void func_00145B00(void);
void func_00146190(void);
void func_00146BD0(void);
void func_00146C30(void);
void func_001751B0(void);
void func_001755A0(void);
asm void func_001427A0(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    jal func_001432A0
    nop
    .word 0x14400058 /* bnez $v0, .L0014291C */
    nop
    paddub $a0, $s0, $zero
    jal func_00143520
    nop
    addiu $v1, $zero, 0x2
    .word 0x1043000A /* beq $v0, $v1, .L001427FC */
    nop
    addiu $a1, $zero, 0x1
    .word 0x10450003 /* beq $v0, $a1, .L001427EC */
    nop
    .word 0x10000007 /* b .L00142804 */
    nop
    sb $zero, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000049 /* b .L0014291C */
    nop
    .word 0x10000047 /* b .L0014291C */
    nop
    lb $v0, 0x3($s0)
    .word 0x10400003 /* beqz $v0, .L00142818 */
    nop
    .word 0x10000011 /* b .L00142858 */
    nop
    lb $v1, 0x9($s0)
    addiu $v0, $zero, 0x8
    .word 0x10620006 /* beq $v1, $v0, .L0014283C */
    nop
    .word 0x10650004 /* beq $v1, $a1, .L0014283C */
    nop
    paddub $a0, $s0, $zero
    jal func_00143BA0
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x78
    jal func_00146BD0
    nop
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    paddub $a0, $s0, $zero
    jal func_00145B00
    nop
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    mov.s $f12, $f0
    jal func_001755A0
    nop
    paddub $a0, $s0, $zero
    jal func_00145A10
    nop
    addiu $a0, $sp, 0x20
    addiu $v1, $sp, 0x30
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lw $v0, 0x20($s0)
    addiu $a1, $v0, 0x20
    jal func_00146190
    nop
    lwc1 $f1, 0x24($s0)
    sub.s $f12, $f0, $f1
    jal func_001751B0
    nop
    lui $v0, (0x3D4CCCCD >> 16)
    ori $v0, $v0, (0x3D4CCCCD & 0xFFFF)
    mtc1 $v0, $f1
    nop
    mul.s $f0, $f1, $f0
    swc1 $f0, 0xE4($s0)
    paddub $a0, $s0, $zero
    jal func_00146C30
    nop
    .word 0x18400006 /* blez $v0, .L00142904 */
    nop
    paddub $a0, $s0, $zero
    jal func_00143360
    nop
    .word 0x10400004 /* beqz $v0, .L00142910 */
    nop
    sb $zero, 0x2($s0)
    sb $zero, 0x3($s0)
    nop
    paddub $a0, $s0, $zero
    jal func_001437C0
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
