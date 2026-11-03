/* vwSetCoordRefAndEntou (src/view/vw_main.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_01101A20[];
void func_001751B0(void);
void func_00175220(void);
void func_00175440(void);
void func_001754F0(void);
void func_001A5EE0(void);
asm void func_001A61F0(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f23, 0xC($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a1, $zero
    mov.s $f22, $f12
    mov.s $f23, $f13
    mov.s $f21, $f14
    mov.s $f20, $f15
    .word 0x3C010110 /* lui $at, %hi(D_01101A10) */
    .word 0xAC201A10 /* sw $zero, %lo(D_01101A10)($at) */
    .word 0x3C010110 /* lui $at, %hi(D_01101AA4) */
    .word 0xAC241AA4 /* sw $a0, %lo(D_01101AA4)($at) */
    neg.s $f13, $f21
    mov.s $f12, $f20
    jal func_00175220
    nop
    swc1 $f0, 0x30($sp)
    swc1 $f22, 0x34($sp)
    swc1 $f23, 0x38($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0x3C($sp)
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x30($sp)
    mul.s $f0, $f0, $f1
    swc1 $f0, 0x30($sp)
    lwc1 $f1, 0x34($sp)
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x34($sp)
    lwc1 $f12, 0x30($sp)
    jal func_001751B0
    nop
    swc1 $f0, 0x30($sp)
    lwc1 $f12, 0x34($sp)
    jal func_001751B0
    nop
    swc1 $f0, 0x34($sp)
    lwc1 $f12, 0x38($sp)
    jal func_001751B0
    nop
    swc1 $f0, 0x38($sp)
    la $v0, D_01101A20
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v0)
    sqc2 $vf4, 0x20($v0)
    sqc2 $vf5, 0x10($v0)
    sqc2 $vf6, 0x0($v0)
    addiu $a0, $sp, 0x30
    .word 0x3C020110 /* lui $v0, %hi(D_01101A20) */
    .word 0x24451A20 /* addiu $a1, $v0, %lo(D_01101A20) */
    jal func_001A5EE0
    nop
    mov.s $f12, $f22
    jal func_00175440
    nop
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x0($s0)
    add.s $f0, $f0, $f1
    .word 0x3C010110 /* lui $at, %hi(D_01101A50) */
    .word 0xE4201A50 /* swc1 $f0, %lo(D_01101A50)($at) */
    lwc1 $f0, 0x4($s0)
    add.s $f0, $f0, $f21
    .word 0x3C010110 /* lui $at, %hi(D_01101A54) */
    .word 0xE4201A54 /* swc1 $f0, %lo(D_01101A54)($at) */
    mov.s $f12, $f22
    jal func_001754F0
    nop
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x8($s0)
    add.s $f0, $f0, $f1
    .word 0x3C010110 /* lui $at, %hi(D_01101A58) */
    .word 0xE4201A58 /* swc1 $f0, %lo(D_01101A58)($at) */
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f23, 0xC($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
