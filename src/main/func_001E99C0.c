/* CFLAGS: -O1,p */
/* flyInit (src/Enemy/en_fly.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_01180D20[];
extern char D_01180D40[];
extern char D_01180FD0[];
void func_00148680(void);
void func_001757A0(void);
void func_00175B70(void);
asm void func_001E99C0(void) {
    addiu $sp, $sp, -32
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    .word 0x3C020118 /* lui $v0, %hi(D_01180D20) */
    .word 0x24440D20 /* addiu $a0, $v0, %lo(D_01180D20) */
    addiu $a1, $zero, 0x300
    jal func_00175B70
    nop
    la $v0, D_01180D20
    .word 0x3C010118 /* lui $at, %hi(D_01180F30) */
    .word 0xAC220F30 /* sw $v0, %lo(D_01180F30)($at) */
    la $v0, D_01180D40
    lqc2 $vf4, 0x0($s0)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($v0)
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
    mul.s $f0, $f0, $f1
    .word 0x3C010118 /* lui $at, %hi(D_01180D54) */
    .word 0xE4200D54 /* swc1 $f0, %lo(D_01180D54)($at) */
    addiu $v0, $zero, 0x100
    .word 0x3C010118 /* lui $at, %hi(D_01180F20) */
    .word 0xAC220F20 /* sw $v0, %lo(D_01180F20)($at) */
    .word 0x3C020118 /* lui $v0, %hi(D_01180F34) */
    .word 0x24440F34 /* addiu $a0, $v0, %lo(D_01180F34) */
    .word 0x3C010118 /* lui $at, %hi(D_01180D54) */
    .word 0xC42C0D54 /* lwc1 $f12, %lo(D_01180D54)($at) */
    jal func_00148680
    nop
    lwc1 $f0, 0x4($s0)
    la $v1, D_01180FD0
    swc1 $f0, 0x0($v1)
    la $v1, D_01180FD0
    sw $zero, 0x4($v1)
    lwc1 $f0, 0x4($s0)
    lui $v1, (0x43FA0000 >> 16)
    mtc1 $v1, $f1
    nop
    sub.s $f0, $f0, $f1
    la $v1, D_01180FD0
    swc1 $f0, 0x8($v1)
    lwc1 $f0, 0x4($s0)
    add.s $f0, $f1, $f0
    la $v1, D_01180FD0
    swc1 $f0, 0xC($v1)
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x20
    jr $ra
    nop
}
