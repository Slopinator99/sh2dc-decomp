/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shMulMatrix(void);
void vcCamMatNoise(void);
void vwRotMatrixYXZ(void);
void vwMatrixToAngleYXZ(void);
void shGetDT(void);
asm void func_001A4540(void) {
    addiu $sp, $sp, -224
    sq $ra, 0x50($sp)
    sq $s4, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s4, $a0, $zero
    paddub $s3, $a1, $zero
    paddub $s2, $a2, $zero
    paddub $s1, $a3, $zero
    paddub $s0, $t0, $zero
    addiu $v0, $sp, 0x60
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v0)
    sqc2 $vf4, 0x20($v0)
    sqc2 $vf5, 0x10($v0)
    sqc2 $vf6, 0x0($v0)
    addiu $v0, $sp, 0xA0
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v0)
    sqc2 $vf4, 0x20($v0)
    sqc2 $vf5, 0x10($v0)
    sqc2 $vf6, 0x0($v0)
    .word 0x3C01010F /* lui $at, %hi(D_010F6E10) */
    .word 0x8C226E10 /* lw $v0, %lo(D_010F6E10)($at) */
    .word 0x10400030 /* beqz $v0, .L001A468C */
    nop
    jal shGetDT
    nop
    lui $v0, (0x41F00000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    .word 0x3C01010F /* lui $at, %hi(D_010F6DC0) */
    .word 0xC4206DC0 /* lwc1 $f0, %lo(D_010F6DC0)($at) */
    add.s $f0, $f0, $f1
    .word 0x3C01010F /* lui $at, %hi(D_010F6DC0) */
    .word 0xE4206DC0 /* swc1 $f0, %lo(D_010F6DC0)($at) */
    lui $v0, (0x3FEA927F >> 16)
    ori $v0, $v0, (0x3FEA927F & 0xFFFF)
    mtc1 $v0, $f13
    lui $v0, (0x3F860A92 >> 16)
    ori $v0, $v0, (0x3F860A92 & 0xFFFF)
    mtc1 $v0, $f14
    lui $v0, (0x3B2B92A6 >> 16)
    ori $v0, $v0, (0x3B2B92A6 & 0xFFFF)
    mtc1 $v0, $f12
    jal vcCamMatNoise
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F6E10) */
    .word 0xC4216E10 /* lwc1 $f1, %lo(D_010F6E10)($at) */
    cvt.s.w $f1, $f1
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x0($s2)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x0($s2)
    lui $v0, (0x3AD67750 >> 16)
    ori $v0, $v0, (0x3AD67750 & 0xFFFF)
    mtc1 $v0, $f12
    lui $v0, (0x3F060A92 >> 16)
    ori $v0, $v0, (0x3F060A92 & 0xFFFF)
    mtc1 $v0, $f13
    lui $v0, (0xBF860A92 >> 16)
    ori $v0, $v0, (0xBF860A92 & 0xFFFF)
    mtc1 $v0, $f14
    jal vcCamMatNoise
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F6E10) */
    .word 0xC4216E10 /* lwc1 $f1, %lo(D_010F6E10)($at) */
    cvt.s.w $f1, $f1
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x4($s2)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x4($s2)
    paddub $a0, $s2, $zero
    addiu $a1, $sp, 0x60
    jal vwRotMatrixYXZ
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $sp, 0xA0
    jal vwRotMatrixYXZ
    nop
    paddub $a0, $s3, $zero
    addiu $a1, $sp, 0x60
    addiu $a2, $sp, 0xA0
    jal shMulMatrix
    nop
    addiu $v0, $s3, 0x30
    sqc2 $vf0, 0x0($v0)
    lq $t7, 0x0($s0)
#ifndef VERSION_2001
    sd $t7, 0x0($v0)
#else
    sd $t7, 0x30($s3)
#endif
    pcpyud $t7, $t7, $zero
#ifndef VERSION_2001
    sw $t7, 0x8($v0)
#else
    sw $t7, 0x38($s3)
#endif
    paddub $a0, $s4, $zero
    paddub $a1, $s3, $zero
    jal vwMatrixToAngleYXZ
    nop
    lq $ra, 0x50($sp)
    lq $s4, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0xE0
    jr $ra
    nop
}
