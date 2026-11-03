/* EvRoomInit (src/Event/stage/stg_tgs_trial.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_001757A0(void);
void func_00198B10(void);
void func_001995F0(void);
void func_0019A640(void);
void func_001B8E10(void);
void func_001E99C0(void);
asm void func_0023B900(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    jal func_001B8E10
    nop
    paddub $s0, $v0, $zero
    addiu $v0, $zero, 0x3A
    .word 0x16020010 /* bne $s0, $v0, .L0023B960 */
    nop
    .word 0x3C020038 /* lui $v0, %hi(D_0037E510) */
    .word 0x2444E510 /* addiu $a0, $v0, %lo(D_0037E510) */
    jal func_001E99C0
    nop
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f12
    paddub $a0, $zero, $zero
    .word 0x3C020038 /* lui $v0, %hi(D_0037E510) */
    .word 0x2445E510 /* addiu $a1, $v0, %lo(D_0037E510) */
    addiu $a2, $zero, 0x2
    jal func_00198B10
    nop
    .word 0x10000004 /* b .L0023B96C */
    nop
    paddub $a0, $zero, $zero
    jal func_0019A640
    nop
    addiu $v1, $zero, 0x2C
    .word 0x16030014 /* bne $s0, $v1, .L0023B9C4 */
    nop
    .word 0x3C01011F /* lui $at, %hi(D_011F5308) */
    .word 0xAC205308 /* sw $zero, %lo(D_011F5308)($at) */
    .word 0x3C01011F /* lui $at, %hi(D_011F5300) */
    .word 0xAC205300 /* sw $zero, %lo(D_011F5300)($at) */
    paddub $a0, $zero, $zero
    jal func_001995F0
    nop
    .word 0x14400011 /* bnez $v0, .L0023B9DC */
    nop
    addiu $a1, $sp, 0x20
    sqc2 $vf0, 0x0($a1)
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    paddub $a0, $zero, $zero
    addiu $a2, $zero, 0x2
    jal func_00198B10
    nop
    .word 0x10000007 /* b .L0023B9DC */
    nop
    addiu $v1, $zero, 0x2D
    .word 0x12030004 /* beq $s0, $v1, .L0023B9DC */
    nop
    paddub $a0, $zero, $zero
    jal func_0019A640
    nop
    addiu $v1, $zero, 0x42
    .word 0x1603000D /* bne $s0, $v1, .L0023BA18 */
    nop
    jal func_001757A0
    nop
    lui $v1, (0x40000000 >> 16)
    mtc1 $v1, $f1
    nop
    mul.s $f1, $f1, $f0
    lui $v1, (0x40400000 >> 16)
    mtc1 $v1, $f0
    nop
    add.s $f0, $f0, $f1
    .word 0x3C01011F /* lui $at, %hi(D_011F52F8) */
    .word 0xE42052F8 /* swc1 $f0, %lo(D_011F52F8)($at) */
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
