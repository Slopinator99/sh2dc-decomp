/* CFLAGS: -O1,p */
/* flyMove (src/Enemy/en_fly.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_01180D40[];
extern char D_01180FD0[];
void func_00147170(void);
void func_001486C0(void);
void func_001755A0(void);
void func_001758C0(void);
void func_00206960(void);
asm void func_001E9AE0(void) {
    addiu $sp, $sp, -32
    sq $ra, 0x0($sp)
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f13
    lui $v0, (0xC1C80000 >> 16)
    mtc1 $v0, $f12
    jal func_001758C0
    nop
    la $v0, D_01180FD0
    lwc1 $f1, 0x4($v0)
    adda.s $f1, $f0
    la $v0, D_01180D40
    lwc1 $f1, 0x4($v0)
    la $v0, D_01180FD0
    lwc1 $f0, 0x0($v0)
    sub.s $f1, $f1, $f0
    lui $v0, (0x3C23D70A >> 16)
    ori $v0, $v0, (0x3C23D70A & 0xFFFF)
    mtc1 $v0, $f0
    nop
    msub.s $f1, $f0, $f1
    lui $v0, (0x3F733333 >> 16)
    ori $v0, $v0, (0x3F733333 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f1
    la $v0, D_01180FD0
    swc1 $f0, 0x4($v0)
    la $v0, D_01180FD0
    lwc1 $f1, 0x4($v0)
    la $v0, D_01180D40
    lwc1 $f0, 0x4($v0)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x4($v0)
    la $v0, D_01180D40
    lwc1 $f1, 0x4($v0)
    la $v0, D_01180FD0
    lwc1 $f0, 0x8($v0)
    c.lt.s $f1, $f0
    nop
    .word 0x45000007 /* bc1f .L001E9BC4 */
    nop
    la $v0, D_01180FD0
    lwc1 $f0, 0x8($v0)
    la $v0, D_01180D40
    swc1 $f0, 0x4($v0)
    la $v0, D_01180D40
    lwc1 $f1, 0x4($v0)
    la $v0, D_01180FD0
    lwc1 $f0, 0xC($v0)
    c.le.s $f1, $f0
    nop
    .word 0x45010007 /* bc1t .L001E9C04 */
    nop
    la $v0, D_01180FD0
    lwc1 $f0, 0xC($v0)
    la $v0, D_01180D40
    swc1 $f0, 0x4($v0)
    lui $v0, (0xBD0EFA35 >> 16)
    ori $v0, $v0, (0xBD0EFA35 & 0xFFFF)
    mtc1 $v0, $f12
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f13
    jal func_001758C0
    nop
    la $v0, D_01180FD0
    lwc1 $f1, 0x14($v0)
    adda.s $f1, $f0
    .word 0x3C020118 /* lui $v0, %hi(D_01180FD0) */
    .word 0x24430FD0 /* addiu $v1, $v0, %lo(D_01180FD0) */
    lui $v0, (0x3C23D70A >> 16)
    ori $v0, $v0, (0x3C23D70A & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0x10($v1)
    msub.s $f0, $f1, $f0
    lui $v0, (0x3F733333 >> 16)
    ori $v0, $v0, (0x3F733333 & 0xFFFF)
    mtc1 $v0, $f2
    nop
    mul.s $f0, $f2, $f0
    la $v0, D_01180FD0
    swc1 $f0, 0x14($v0)
    la $v0, D_01180FD0
    lwc1 $f1, 0x10($v0)
    la $v0, D_01180FD0
    lwc1 $f0, 0x14($v0)
    add.s $f0, $f1, $f0
    mul.s $f0, $f2, $f0
    la $v0, D_01180FD0
    swc1 $f0, 0x10($v0)
    la $v0, D_01180FD0
    lwc1 $f1, 0x10($v0)
    .word 0x3C010118 /* lui $at, %hi(D_01180D54) */
    .word 0xC4200D54 /* lwc1 $f0, %lo(D_01180D54)($at) */
    add.s $f12, $f0, $f1
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x10
    jal func_001755A0
    nop
    addiu $a1, $sp, 0x10
    la $v0, D_01180D40
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    .word 0x3C020118 /* lui $v0, %hi(D_01180D40) */
    .word 0x24460D40 /* addiu $a2, $v0, %lo(D_01180D40) */
    .word 0x3C020118 /* lui $v0, %hi(D_01180F10) */
    .word 0x24440F10 /* addiu $a0, $v0, %lo(D_01180F10) */
    jal func_001486C0
    nop
    .word 0x1040000B /* beqz $v0, .L001E9D2C */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_01180F38) */
    .word 0xC4200F38 /* lwc1 $f0, %lo(D_01180F38)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_01180F34) */
    .word 0xE4200F34 /* swc1 $f0, %lo(D_01180F34)($at) */
    la $v0, D_01180FD0
    sw $zero, 0x14($v0)
    la $v0, D_01180FD0
    sw $zero, 0x10($v0)
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f12
    .word 0x3C020118 /* lui $v0, %hi(D_01180F34) */
    .word 0x24440F34 /* addiu $a0, $v0, %lo(D_01180F34) */
    jal func_00147170
    nop
    jal func_00206960
    nop
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    mul.s $f13, $f1, $f0
    .word 0x3C010118 /* lui $at, %hi(D_01180F34) */
    .word 0xC42C0F34 /* lwc1 $f12, %lo(D_01180F34)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_01180D54) */
    .word 0xE42C0D54 /* swc1 $f12, %lo(D_01180D54)($at) */
    addiu $a0, $sp, 0x10
    jal func_001755A0
    nop
    .word 0x3C030118 /* lui $v1, %hi(D_01180D40) */
    .word 0x24650D40 /* addiu $a1, $v1, %lo(D_01180D40) */
    .word 0x3C030118 /* lui $v1, %hi(D_01180D40) */
    .word 0x24640D40 /* addiu $a0, $v1, %lo(D_01180D40) */
    addiu $v1, $sp, 0x10
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lq $ra, 0x0($sp)
    addiu $sp, $sp, 0x20
    jr $ra
    nop
}
