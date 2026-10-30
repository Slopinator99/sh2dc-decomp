/* CFLAGS: -O0 */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00146BD0(void);
void func_00146C30(void);
void func_001751B0(void);
void func_001758C0(void);
asm void func_0016E0B0(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    lb $v1, 0x8($a0)
    addiu $v0, $zero, 0x8
    .word 0x10620004 /* beq $v1, $v0, .L0016E0DC */
    nop
    addiu $v0, $zero, 0x9
    .word 0x14620007 /* bne $v1, $v0, .L0016E0F4 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x3C
    jal func_00146BD0
    nop
    .word 0x1000004A /* b .L0016E218 */
    nop
    jal func_00146C30
    nop
    .word 0x1C400046 /* bgtz $v0, .L0016E218 */
    nop
    lui $v0, (0xC0A00000 >> 16)
    mtc1 $v0, $f12
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f13
    jal func_001758C0
    nop
    lwc1 $f1, 0xD8($s0)
    adda.s $f1, $f0
    lui $v0, (0x3D4CCCCD >> 16)
    ori $v0, $v0, (0x3D4CCCCD & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0xD0($s0)
    msub.s $f1, $f1, $f0
    lui $v0, (0x3F733333 >> 16)
    ori $v0, $v0, (0x3F733333 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f1
    swc1 $f0, 0xD8($s0)
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f13
    lui $v0, (0xC0A00000 >> 16)
    mtc1 $v0, $f12
    jal func_001758C0
    nop
    lwc1 $f1, 0xDC($s0)
    adda.s $f1, $f0
    lui $v0, (0x3D4CCCCD >> 16)
    ori $v0, $v0, (0x3D4CCCCD & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0xD4($s0)
    msub.s $f1, $f1, $f0
    lui $v0, (0x3F733333 >> 16)
    ori $v0, $v0, (0x3F733333 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f1
    swc1 $f0, 0xDC($s0)
    lwc1 $f1, 0xD8($s0)
    lwc1 $f0, 0xD0($s0)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xD0($s0)
    lwc1 $f0, 0xD4($s0)
    add.s $f0, $f0, $f0
    swc1 $f0, 0xD4($s0)
    lui $v0, (0xBC8EFA35 >> 16)
    ori $v0, $v0, (0xBC8EFA35 & 0xFFFF)
    mtc1 $v0, $f12
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f13
    jal func_001758C0
    nop
    lwc1 $f1, 0xE8($s0)
    add.s $f1, $f1, $f0
    lui $v0, (0x3F666666 >> 16)
    ori $v0, $v0, (0x3F666666 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f1
    swc1 $f0, 0xE8($s0)
    lw $v0, 0x20($s0)
    lwc1 $f1, 0x34($v0)
    lwc1 $f0, 0xE8($s0)
    add.s $f12, $f1, $f0
    jal func_001751B0
    nop
    lw $v1, 0x20($s0)
    swc1 $f0, 0x34($v1)
    addiu $a0, $sp, 0x20
    sq $zero, 0x0($a0)
    lwc1 $f0, 0xD0($s0)
    swc1 $f0, 0x20($sp)
    lwc1 $f0, 0xD4($s0)
    swc1 $f0, 0x28($sp)
    lw $v1, 0x20($s0)
    addiu $v1, $v1, 0x60
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a0)
    lw $v1, 0x20($s0)
    addiu $a1, $v1, 0x20
    addiu $v1, $s0, 0xC0
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
