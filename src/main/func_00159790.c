/* CFLAGS: -O0 */
/* enMKNCtrlWander (src/Enemy/en_mkn.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_001451B0(void);
void func_00145BE0(void);
void func_00146200(void);
void func_00146BD0(void);
void func_00146C30(void);
void func_00147170(void);
void func_00148680(void);
void func_001486C0(void);
void func_0015B6E0(void);
void func_0015B9B0(void);
void func_0015BD80(void);
void func_0015BDF0(void);
void func_0015C060(void);
void func_0015C250(void);
void func_001755A0(void);
void func_00175770(void);
void func_001757A0(void);
asm void func_00159790(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    jal func_001451B0
    nop
    .word 0x10400006 /* beqz $v0, .L001597C8 */
    nop
    addiu $v1, $zero, 0x9
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000180 /* b .L00159DC4 */
    nop
    lb $v1, 0x3($s0)
    addiu $v0, $zero, 0x3
    .word 0x10620128 /* beq $v1, $v0, .L00159C74 */
    nop
    addiu $v0, $zero, 0x2
    .word 0x106200D7 /* beq $v1, $v0, .L00159B3C */
    nop
    addiu $a1, $zero, 0x1
    .word 0x10650027 /* beq $v1, $a1, .L00159888 */
    nop
    .word 0x10600003 /* beqz $v1, .L00159800 */
    nop
    .word 0x1000012B /* b .L00159CA8 */
    nop
    lw $v0, 0x20($s0)
    addiu $v1, $v0, 0x20
    addiu $v0, $s0, 0xC0
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
    paddub $a0, $s0, $zero
    jal func_0015B9B0
    nop
    paddub $a0, $s0, $zero
    jal func_0015BDF0
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $s0, 0x24
    lwc1 $f12, 0x34($v0)
    jal func_00148680
    nop
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    lwc1 $f12, 0x24($s0)
    jal func_001755A0
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $v0, 0x20
    addiu $v1, $s0, 0xD0
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    addiu $v1, $s0, 0xC0
    lwc1 $f12, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x8($v0)
    sub.s $f12, $f12, $f8
    sub.s $f9, $f9, $f10
    mula.s $f12, $f12
    madd.s $f12, $f9, $f9
    .word 0x460C0304 /* c1 0xC0304 */
    lb $v0, 0x4($s0)
    slti $at, $v0, 0x2
    .word 0x10200014 /* beqz $at, .L00159914 */
    nop
    lui $v0, (0x459C4000 >> 16)
    ori $v0, $v0, (0x459C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f12, $f0
    nop
    .word 0x4501000C /* bc1t .L00159914 */
    nop
    addiu $v0, $s0, 0xD0
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
    addiu $v0, $zero, 0x2
    sb $v0, 0x3($s0)
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x12C
    jal func_00146BD0
    nop
    .word 0x100000E6 /* b .L00159CA8 */
    nop
    jal func_001757A0
    nop
    lw $v0, 0x20($s0)
    addiu $v1, $v0, 0x20
    addiu $v0, $s0, 0xD0
    lwc1 $f2, 0x0($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, 0x8($v1)
    sub.s $f2, $f2, $f8
    sub.s $f9, $f9, $f10
    mula.s $f2, $f2
    madd.s $f2, $f9, $f9
    .word 0x46020084 /* c1 0x20084 */
    lui $v0, (0x44160000 >> 16)
    mtc1 $v0, $f1
    nop
    c.lt.s $f2, $f1
    nop
    .word 0x45010009 /* bc1t .L00159988 */
    nop
    lui $v0, (0x3CA3D70A >> 16)
    ori $v0, $v0, (0x3CA3D70A & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x4500005E /* bc1f .L00159AFC */
    nop
    jal func_001757A0
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f1, $f1, $f0
    lw $v0, 0x20($s0)
    lwc1 $f0, 0x34($v0)
    add.s $f12, $f0, $f1
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    jal func_001755A0
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $v0, 0x20
    addiu $v1, $s0, 0xD0
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lb $v0, 0x4($s0)
    slti $at, $v0, 0x2
    .word 0x102000A5 /* beqz $at, .L00159CA8 */
    nop
    addiu $v0, $s0, 0xC0
    lwc1 $f1, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x8($v0)
    sub.s $f1, $f1, $f8
    sub.s $f9, $f9, $f10
    mula.s $f1, $f1
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
    lui $v0, (0x459C4000 >> 16)
    ori $v0, $v0, (0x459C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010093 /* bc1t .L00159CA8 */
    nop
    jal func_00175770
    nop
    andi $v0, $v0, 0x8000
    .word 0x10400004 /* beqz $v0, .L00159A80 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10000002 /* b .L00159A84 */
    nop
    addiu $v1, $zero, -1
    lw $v0, 0x20($s0)
    lwc1 $f2, 0x34($v0)
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f1
    mtc1 $v1, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f1, $f1, $f0
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f0, $f1, $f0
    add.s $f12, $f2, $f0
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    jal func_001755A0
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $v0, 0x20
    addiu $v1, $s0, 0xD0
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    .word 0x1000006C /* b .L00159CA8 */
    nop
    lui $v0, (0x3CAC0831 >> 16)
    ori $v0, $v0, (0x3CAC0831 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000064 /* bc1f .L00159CA8 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x2
    jal func_0015B9B0
    nop
    addiu $v0, $zero, 0x3
    sb $v0, 0x3($s0)
    .word 0x1000005C /* b .L00159CA8 */
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $v0, 0x20
    lwc1 $f12, 0x24($s0)
    addiu $a1, $s0, 0xC0
    jal func_00146200
    nop
    mov.s $f20, $f0
    paddub $a0, $s0, $zero
    jal func_0015BDF0
    nop
    lui $v0, (0x45800000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f0, $f1, $f0
    mul.s $f0, $f0, $f20
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $v0, $f0
    sh $v0, 0xC($s0)
    lw $v0, 0x20($s0)
    addiu $v1, $v0, 0x20
    addiu $v0, $s0, 0xC0
    lwc1 $f12, 0x0($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, 0x8($v1)
    sub.s $f12, $f12, $f8
    sub.s $f9, $f9, $f10
    mula.s $f12, $f12
    madd.s $f12, $f9, $f9
    .word 0x460C0304 /* c1 0xC0304 */
    lui $v0, (0x459C4000 >> 16)
    ori $v0, $v0, (0x459C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f12, $f0
    nop
    .word 0x45000007 /* bc1f .L00159BEC */
    nop
    addiu $v0, $zero, 0x1000
    sh $v0, 0xC($s0)
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s0)
    .word 0x10000030 /* b .L00159CA8 */
    nop
    paddub $a0, $s0, $zero
    jal func_00146C30
    nop
    .word 0x1C40000C /* bgtz $v0, .L00159C2C */
    nop
    addiu $v0, $zero, 0x1000
    sh $v0, 0xC($s0)
    lw $v0, 0x20($s0)
    addiu $v1, $v0, 0x20
    addiu $v0, $s0, 0xC0
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s0)
    .word 0x10000020 /* b .L00159CA8 */
    nop
    jal func_001757A0
    nop
    lui $v0, (0x3C23D70A >> 16)
    ori $v0, $v0, (0x3C23D70A & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000016 /* bc1f .L00159CA8 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x2
    jal func_0015B9B0
    nop
    addiu $v0, $zero, 0x3
    sb $v0, 0x3($s0)
    .word 0x1000000E /* b .L00159CA8 */
    nop
    lw $v1, 0x14($s0)
    addiu $v0, $zero, -1
    .word 0x1462000A /* bne $v1, $v0, .L00159CA8 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
    jal func_0015B9B0
    nop
    paddub $a0, $s0, $zero
    jal func_0015BDF0
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s0)
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    addiu $a1, $s0, 0xD0
    jal func_001486C0
    nop
    .word 0x10400010 /* beqz $v0, .L00159D04 */
    nop
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    lwc1 $f12, 0x28($s0)
    jal func_001755A0
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $v0, 0x20
    addiu $v1, $s0, 0xD0
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    jal func_0015C060
    nop
    addiu $a0, $s0, 0x24
    mov.s $f12, $f0
    jal func_00147170
    nop
    lwc1 $f0, 0x24($s0)
    lw $v0, 0x20($s0)
    swc1 $f0, 0x34($v0)
    paddub $a0, $s0, $zero
    jal func_0015BD80
    nop
    paddub $a0, $s0, $zero
    jal func_0015B6E0
    nop
    addiu $v1, $zero, 0x3
    .word 0x14430009 /* bne $v0, $v1, .L00159D6C */
    nop
    lbu $v1, 0xA($s0)
    .word 0x10600006 /* beqz $v1, .L00159D6C */
    nop
    addiu $v0, $zero, 0x8
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000014 /* b .L00159DB8 */
    nop
    addiu $v1, $zero, 0x2
    .word 0x14430006 /* bne $v0, $v1, .L00159D8C */
    nop
    addiu $v0, $zero, 0x6
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x1000000C /* b .L00159DB8 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10430006 /* beq $v0, $v1, .L00159DAC */
    nop
    paddub $a0, $s0, $zero
    jal func_00145BE0
    nop
    .word 0x10400004 /* beqz $v0, .L00159DB8 */
    nop
    addiu $v0, $zero, 0x5
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    paddub $a0, $s0, $zero
    jal func_0015C250
    nop
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
