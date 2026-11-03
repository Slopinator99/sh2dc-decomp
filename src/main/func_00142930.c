/* CFLAGS: -O0 */
/* enBOSCtrlGenerate (src/Enemy/en_bos.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_001432A0(void);
void func_00143360(void);
void func_00143520(void);
void func_00143710(void);
void func_001437C0(void);
void func_00143BA0(void);
void func_001445C0(void);
void func_00144620(void);
void func_00145690(void);
void func_001456D0(void);
void func_00145750(void);
void func_00145790(void);
void func_00145A10(void);
void func_00145B00(void);
void func_00145BB0(void);
void func_00146190(void);
void func_00149630(void);
void func_001751B0(void);
void func_001755A0(void);
void func_0026FB50(void);
void func_0026FD50(void);
asm void func_00142930(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    jal func_00143520
    nop
    addiu $v1, $zero, 0x2
    .word 0x104300E3 /* beq $v0, $v1, .L00142CEC */
    nop
    lw $s0, 0xD0($s1)
    paddub $a0, $s1, $zero
    jal func_001432A0
    nop
    .word 0x144000DD /* bnez $v0, .L00142CEC */
    nop
    lb $a0, 0x3($s1)
    addiu $v0, $zero, 0x3
    .word 0x10820085 /* beq $a0, $v0, .L00142B9C */
    nop
    addiu $v1, $zero, 0x2
    .word 0x10830073 /* beq $a0, $v1, .L00142B60 */
    nop
    addiu $a1, $zero, 0x1
    .word 0x10850057 /* beq $a0, $a1, .L00142AFC */
    nop
    .word 0x10800003 /* beqz $a0, .L001429B4 */
    nop
    .word 0x10000090 /* b .L00142BF0 */
    nop
    lb $v1, 0x9($s1)
    addiu $v0, $zero, 0x8
    .word 0x10620006 /* beq $v1, $v0, .L001429D8 */
    nop
    .word 0x10650004 /* beq $v1, $a1, .L001429D8 */
    nop
    paddub $a0, $s1, $zero
    jal func_00143BA0
    nop
    paddub $a0, $s1, $zero
    jal func_0026FB50
    nop
    addiu $a0, $zero, 0xF
    jal func_001445C0
    nop
    paddub $s0, $v0, $zero
    .word 0x14400005 /* bnez $v0, .L00142A0C */
    nop
    sb $zero, 0x2($s1)
    sb $zero, 0x3($s1)
    .word 0x100000B9 /* b .L00142CEC */
    nop
    paddub $a0, $s0, $zero
    jal func_0026FD50
    nop
    paddub $s3, $v0, $zero
    lw $v0, 0x20($s1)
    addiu $v1, $v0, 0x20
    addiu $v0, $s3, 0x20
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
    sq $zero, 0x30($s3)
    paddub $a0, $s1, $zero
    jal func_00145B00
    nop
    mov.s $f20, $f0
    swc1 $f0, 0x34($s3)
    paddub $a0, $s0, $zero
    paddub $a1, $s3, $zero
    jal func_00144620
    nop
    sw $s0, 0xD0($s1)
    paddub $s2, $zero, $zero
    .word 0x10000017 /* b .L00142AC0 */
    nop
    addiu $a0, $zero, 0xF
    jal func_001445C0
    nop
    paddub $s0, $v0, $zero
    .word 0x10400015 /* beqz $v0, .L00142AD0 */
    nop
    paddub $a0, $s0, $zero
    jal func_0026FD50
    nop
    paddub $s3, $v0, $zero
    lw $v0, 0x20($s1)
    addiu $v1, $v0, 0x20
    addiu $v0, $s3, 0x20
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
    swc1 $f20, 0x34($s3)
    paddub $a0, $s0, $zero
    paddub $a1, $s3, $zero
    jal func_00144620
    nop
    addiu $s2, $s2, 0x1
    nop
    slti $v0, $s2, 0x20
    .word 0x1440FFE8 /* bnez $v0, .L00142A68 */
    nop
    nop
    lw $s0, 0xD0($s1)
    addiu $v0, $zero, 0x1
    sw $v0, 0xEC($s1)
    paddub $a0, $s1, $zero
    jal func_00145690
    nop
    lb $v0, 0x3($s1)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s1)
    .word 0x1000003E /* b .L00142BF0 */
    nop
    lb $v0, 0x2($s0)
    .word 0x14450011 /* bne $v0, $a1, .L00142B48 */
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x44
    jal func_001456D0
    nop
    lw $v0, 0x10($s1)
    andi $v0, $v0, 0x4
    .word 0x14400033 /* bnez $v0, .L00142BF0 */
    nop
    paddub $a0, $s1, $zero
    jal func_00145690
    nop
    lb $v0, 0x3($s1)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s1)
    .word 0x1000002B /* b .L00142BF0 */
    nop
    .word 0x14430029 /* bne $v0, $v1, .L00142BF0 */
    nop
    sb $a1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word 0x10000025 /* b .L00142BF0 */
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x45
    jal func_00145750
    nop
    jal func_00145790
    nop
    .word 0x1440001D /* bnez $v0, .L00142BF0 */
    nop
    addiu $v0, $zero, 0x2
    sb $v0, 0x2($s0)
    lb $v0, 0x3($s1)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s1)
    .word 0x10000016 /* b .L00142BF0 */
    nop
    paddub $a0, $s1, $zero
    jal func_00143360
    nop
    addiu $v1, $zero, 0x2
    .word 0x14430010 /* bne $v0, $v1, .L00142BF0 */
    nop
    paddub $a0, $s1, $zero
    jal func_00143710
    nop
    .word 0x14400006 /* bnez $v0, .L00142BDC */
    nop
    addiu $v1, $zero, 0x3
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word 0x10000004 /* b .L00142BE8 */
    nop
    addiu $v1, $zero, 0x4
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word 0x10000040 /* b .L00142CEC */
    nop
    paddub $a0, $s1, $zero
    jal func_00145BB0
    nop
    lui $v0, (0x44098000 >> 16)
    ori $v0, $v0, (0x44098000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x70
    mov.s $f12, $f0
    jal func_001755A0
    nop
    paddub $a0, $s1, $zero
    jal func_00145A10
    nop
    addiu $a1, $sp, 0x60
    addiu $v1, $sp, 0x70
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    paddub $a0, $s1, $zero
    jal func_00149630
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x4501000A /* bc1t .L00142C84 */
    nop
    paddub $a0, $s1, $zero
    jal func_00145A10
    nop
    addiu $a0, $sp, 0x60
    addiu $v1, $sp, 0x70
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lw $v0, 0x20($s1)
    addiu $a1, $v0, 0x20
    addiu $a0, $sp, 0x60
    jal func_00146190
    nop
    lwc1 $f1, 0x24($s1)
    sub.s $f12, $f0, $f1
    jal func_001751B0
    nop
    mov.s $f20, $f0
    lui $v0, (0x3BC49BA6 >> 16)
    ori $v0, $v0, (0x3BC49BA6 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f20
    swc1 $f0, 0xE4($s1)
    lb $v0, 0x0($s0)
    .word 0x14400005 /* bnez $v0, .L00142CE0 */
    nop
    sb $zero, 0x2($s1)
    sb $zero, 0x3($s1)
    sw $zero, 0xEC($s1)
    sw $zero, 0xD0($s1)
    paddub $a0, $s1, $zero
    jal func_001437C0
    nop
    lq $ra, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
