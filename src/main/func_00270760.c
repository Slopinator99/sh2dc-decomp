/* enINSMove (src/Enemy/en_insect.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00146190(void);
void func_00147170(void);
void func_001751B0(void);
void func_001755A0(void);
void func_001758C0(void);
void func_00206960(void);
void func_00270A50(void);
asm void func_00270760(void) {
    addiu $sp, $sp, -80
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $a1, $zero
    mov.s $f22, $f12
    mov.s $f21, $f13
    mov.s $f20, $f14
    lui $v0, (0xC37A0000 >> 16)
    mtc1 $v0, $f12
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f13
    jal func_001758C0
    nop
    lwc1 $f1, 0xF4($s1)
    adda.s $f1, $f0
    lw $v0, 0x20($s1)
    lwc1 $f1, 0x24($v0)
    lwc1 $f0, 0x4($s0)
    sub.s $f1, $f1, $f0
    lui $v0, (0x3D4CCCCD >> 16)
    ori $v0, $v0, (0x3D4CCCCD & 0xFFFF)
    mtc1 $v0, $f0
    nop
    msub.s $f1, $f0, $f1
    lui $v0, (0x3F733333 >> 16)
    ori $v0, $v0, (0x3F733333 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f1
    swc1 $f0, 0xF4($s1)
    lw $v0, 0x20($s1)
    addiu $a1, $v0, 0x20
    paddub $a0, $s0, $zero
    jal func_00146190
    nop
    lwc1 $f1, 0x24($s1)
    sub.s $f12, $f0, $f1
    jal func_001751B0
    nop
    lwc1 $f1, 0xF0($s1)
    mula.s $f1, $f22
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f1
    nop
    madd.s $f0, $f1, $f0
    swc1 $f0, 0xF0($s1)
    lwc1 $f1, 0x24($s1)
    lwc1 $f0, 0xF0($s1)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x28($s1)
    addiu $a0, $s1, 0x24
    mov.s $f12, $f21
    jal func_00147170
    nop
    lui $v0, (0xC37A0000 >> 16)
    mtc1 $v0, $f12
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f13
    jal func_001758C0
    nop
    lwc1 $f1, 0xEC($s1)
    adda.s $f1, $f0
    lwc1 $f0, 0xE8($s1)
    sub.s $f1, $f0, $f20
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f0
    nop
    msub.s $f1, $f0, $f1
    lui $v0, (0x3F7AE148 >> 16)
    ori $v0, $v0, (0x3F7AE148 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    swc1 $f1, 0xEC($s1)
    lwc1 $f0, 0xE8($s1)
    add.s $f1, $f0, $f1
    swc1 $f1, 0xE8($s1)
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f20
    c.lt.s $f1, $f0
    nop
    .word 0x45000005 /* bc1f .L002708E8 */
    nop
    swc1 $f0, 0xE8($s1)
    sw $zero, 0xEC($s1)
    .word 0x1000000C /* b .L00270914 */
    nop
    lwc1 $f1, 0xE8($s1)
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f20
    c.le.s $f1, $f0
    nop
    .word 0x45010003 /* bc1t .L00270914 */
    nop
    swc1 $f0, 0xE8($s1)
    sw $zero, 0xEC($s1)
    lwc1 $f12, 0x24($s1)
    lw $v0, 0x20($s1)
    swc1 $f12, 0x34($v0)
    addiu $a0, $s1, 0x40
    lwc1 $f13, 0xE8($s1)
    jal func_001755A0
    nop
    lwc1 $f0, 0xF4($s1)
    swc1 $f0, 0x44($s1)
    jal func_00206960
    nop
    addiu $v1, $sp, 0x40
    addiu $v0, $s1, 0xD0
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    addiu $v0, $s1, 0xC0
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lwc1 $f12, 0x40($sp)
    jal func_001751B0
    nop
    swc1 $f0, 0xC0($s1)
    lwc1 $f12, 0x44($sp)
    jal func_001751B0
    nop
    swc1 $f0, 0xC4($s1)
    lwc1 $f12, 0x48($sp)
    jal func_001751B0
    nop
    swc1 $f0, 0xC8($s1)
    lui $v0, (0xC0A00000 >> 16)
    mtc1 $v0, $f12
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f13
    jal func_001758C0
    nop
    lwc1 $f1, 0xFC($s1)
    adda.s $f1, $f0
    lwc1 $f1, 0xF8($s1)
    lui $v1, (0x41C80000 >> 16)
    mtc1 $v1, $f0
    nop
    sub.s $f1, $f1, $f0
    lui $v1, (0x3D4CCCCD >> 16)
    ori $v1, $v1, (0x3D4CCCCD & 0xFFFF)
    mtc1 $v1, $f0
    nop
    msub.s $f1, $f0, $f1
    lui $v1, (0x3F733333 >> 16)
    ori $v1, $v1, (0x3F733333 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    mul.s $f1, $f0, $f1
    swc1 $f1, 0xFC($s1)
    lwc1 $f0, 0xF8($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xF8($s1)
    lb $a0, 0x2($s1)
    addiu $v1, $zero, 0x4
    .word 0x14830004 /* bne $a0, $v1, .L00270A2C */
    nop
    paddub $a0, $s1, $zero
    jal func_00270A50
    nop
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x50
    jr $ra
    nop
}
