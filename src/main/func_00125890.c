/* CFLAGS: -O0 */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D2570[];
void shCharacterGetSubCharacter(void);
void EFCTSetGunFire(void);
void sh2gfw_Set_JmsGunLight(void);
void func_002BDB88(void);
asm void func_00125890(void) {
    addiu $sp, $sp, -192
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    la $v0, D_002D2570
    addiu $v1, $sp, 0xB0
    lq $v0, 0x0($v0)
    sq $v0, 0x0($v1)
    addiu $a0, $zero, 0x40D
    addiu $a1, $zero, -1
    jal shCharacterGetSubCharacter
    nop
    paddub $s0, $v0, $zero
    .word 0x1200006C /* beqz $s0, .L00125A78 */
    nop
    addiu $a2, $s0, 0x60
    addiu $a1, $sp, 0x20
    addiu $a0, $zero, 0x8
    lw $v1, 0x0($a2)
    lw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    addiu $a0, $a0, -1
    sw $v1, 0x0($a1)
    sw $v0, 0x4($a1)
    addiu $a1, $a1, 0x8
    .word 0x1C80FFF8 /* bgtz $a0, .L001258D8 */
    nop
    lw $v0, 0xA0($s0)
    addiu $a2, $v0, 0x10
    addiu $a1, $sp, 0x60
    addiu $a0, $zero, 0x8
    lw $v1, 0x0($a2)
    lw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    addiu $a0, $a0, -1
    sw $v1, 0x0($a1)
    sw $v0, 0x4($a1)
    addiu $a1, $a1, 0x8
    .word 0x1C80FFF8 /* bgtz $a0, .L0012590C */
    nop
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0x90($sp)
    lui $v0, (0x42A20000 >> 16)
    sw $v0, 0xA0($sp)
    lui $v0, (0x429A0000 >> 16)
    sw $v0, 0xA4($sp)
    sw $zero, 0xA8($sp)
    sw $zero, 0xAC($sp)
    addiu $a1, $sp, 0x60
    addiu $a0, $sp, 0xA0
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    lw $v0, 0xA0($s0)
    lwc1 $f1, 0x40($v0)
    lwc1 $f0, 0xA0($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xA0($sp)
    lw $v0, 0xA0($s0)
    lwc1 $f1, 0x44($v0)
    lwc1 $f0, 0xA4($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xA4($sp)
    lw $v0, 0xA0($s0)
    lwc1 $f1, 0x48($v0)
    lwc1 $f0, 0xA8($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xA8($sp)
    lw $v0, 0xA0($s0)
    lwc1 $f0, 0x4C($v0)
    swc1 $f0, 0xAC($sp)
    addiu $a1, $sp, 0x20
    addiu $a0, $sp, 0xA0
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    addiu $a1, $sp, 0x60
    addiu $a0, $sp, 0xB0
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    lw $v0, 0xA0($s0)
    lwc1 $f1, 0x40($v0)
    lwc1 $f0, 0xB0($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xB0($sp)
    lw $v0, 0xA0($s0)
    lwc1 $f1, 0x44($v0)
    lwc1 $f0, 0xB4($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xB4($sp)
    lw $v0, 0xA0($s0)
    lwc1 $f1, 0x48($v0)
    lwc1 $f0, 0xB8($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xB8($sp)
    lw $v0, 0xA0($s0)
    lwc1 $f0, 0x4C($v0)
    swc1 $f0, 0xBC($sp)
    addiu $a1, $sp, 0x20
    addiu $a0, $sp, 0xB0
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    addiu $a1, $sp, 0xB0
    addiu $a0, $sp, 0xA0
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lqc2 $vf4, 0x0($a1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a1)
    jal EFCTSetGunFire
    nop
    jal sh2gfw_Set_JmsGunLight
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0xC0
    jr $ra
    nop
}
