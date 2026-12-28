/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void clCheckHitEyesOnlyFloorCeil(void);
void shRotMatrixY(void);
void shRandF(void);
void shMulMatrix(void);
void spkOpenDGiftag(void);
void spkCloseGiftag(void);
void SeCallPos(void);
void Se2dManageDataTimer(void);
void vcGetNowCamPos(void);
void vwGetViewAngle(void);
void shGetFPS(void);
void func_00215180(void);
void efRainDropDrawSpray(void);
void efRainDropDrawLINE(void);
void HH_ClassWrapper_AmbientColor_Get(void);
void func_0025B420(void);
void HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(void);
void func_002BDE48(void);
asm void func_00214C20(void) {
    addiu $sp, $sp, -304
    sq $ra, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s2, $a0, $zero
    addiu $a0, $zero, 0x427B
    paddub $a1, $zero, $zero
    jal Se2dManageDataTimer
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000008 /* bc1f .L00214C80 */
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x427B
    paddub $a1, $zero, $zero
    addiu $a2, $zero, 0x8
    jal SeCallPos
    nop
    addiu $s1, $s2, 0x40
    addiu $a0, $sp, 0x80
    jal vcGetNowCamPos
    nop
    addiu $v0, $zero, 0x80
    sb $v0, 0x70($sp)
    sb $v0, 0x71($sp)
    sb $v0, 0x72($sp)
    sb $v0, 0x73($sp)
    lw $v0, 0x8($s1)
    .word 0x1040000D /* beqz $v0, .L00214CE0 */
    nop
    lui $v0, (0x3FC00000 >> 16)
    .word 0x3C01011C /* lui $at, %hi(D_011C1DC0) */
    .word 0xAC221DC0 /* sw $v0, %lo(D_011C1DC0)($at) */
    .word 0x3C01011C /* lui $at, %hi(D_011C1DC4) */
    .word 0xAC221DC4 /* sw $v0, %lo(D_011C1DC4)($at) */
    .word 0x3C01011C /* lui $at, %hi(D_011C1DC8) */
    .word 0xAC221DC8 /* sw $v0, %lo(D_011C1DC8)($at) */
    lui $v0, (0x3F800000 >> 16)
    .word 0x3C01011C /* lui $at, %hi(D_011C1DCC) */
    .word 0xAC221DCC /* sw $v0, %lo(D_011C1DCC)($at) */
    .word 0x10000005 /* b .L00214CF0 */
    nop
    .word 0x3C02011C /* lui $v0, %hi(D_011C1DC0) */
    .word 0x24441DC0 /* addiu $a0, $v0, %lo(D_011C1DC0) */
    jal HH_ClassWrapper_AmbientColor_Get
    nop
    jal func_0025B420
    nop
    .word 0x3C01011C /* lui $at, %hi(D_011C1DB0) */
    .word 0xAC221DB0 /* sw $v0, %lo(D_011C1DB0)($at) */
    .word 0x3C01011C /* lui $at, %hi(D_011C1DB0) */
    .word 0x8C221DB0 /* lw $v0, %lo(D_011C1DB0)($at) */
    .word 0x1040000B /* beqz $v0, .L00214D38 */
    nop
    .word 0x3C02011C /* lui $v0, %hi(D_011C1DD0) */
    .word 0x24441DD0 /* addiu $a0, $v0, %lo(D_011C1DD0) */
    .word 0x3C02011C /* lui $v0, %hi(D_011C1DE0) */
    .word 0x24451DE0 /* addiu $a1, $v0, %lo(D_011C1DE0) */
    .word 0x3C02011C /* lui $v0, %hi(D_011C1DF0) */
    .word 0x24461DF0 /* addiu $a2, $v0, %lo(D_011C1DF0) */
    .word 0x3C02011C /* lui $v0, %hi(D_011C1E00) */
    .word 0x24471E00 /* addiu $a3, $v0, %lo(D_011C1E00) */
    jal HH_ClassWrapper_SpotLight_EnvironmentParameter_Get
    nop
    .word 0x3C02011C /* lui $v0, %hi(D_011C1E10) */
    .word 0x24441E10 /* addiu $a0, $v0, %lo(D_011C1E10) */
    .word 0x3C0200E8 /* lui $v0, %hi(D_00E829E0) */
    .word 0x244529E0 /* addiu $a1, $v0, %lo(D_00E829E0) */
    jal func_002BDE48
    nop
    .word 0x3C02011C /* lui $v0, %hi(D_011C1E10) */
    .word 0x24441E10 /* addiu $a0, $v0, %lo(D_011C1E10) */
    .word 0x3C02011C /* lui $v0, %hi(D_011C1E10) */
    .word 0x24451E10 /* addiu $a1, $v0, %lo(D_011C1E10) */
    .word 0x3C02010F /* lui $v0, %hi(D_010F6CD0) */
    .word 0x24466CD0 /* addiu $a2, $v0, %lo(D_010F6CD0) */
    jal shMulMatrix
    nop
    lui $a0, (0x10000000 >> 16)
    dsll32 $a0, $a0, 0
    ori $a0, $a0, 0x8000
    addiu $a1, $zero, 0xE
    lui $a2, (0x80000000 >> 16)
    paddub $a3, $zero, $zero
    jal spkOpenDGiftag
    nop
    addiu $a0, $zero, 0x80
    dsll32 $a0, $a0, 0
    ori $a0, $a0, 0x44
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $a0, $zero, 0x42
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    lui $v0, (0x70003 >> 16)
    ori $a0, $v0, (0x70003 & 0xFFFF)
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $a0, $zero, 0x47
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    lw $v1, 0xC($s2)
    addiu $v0, $zero, 0x2
    .word V2001(0x106200C8, 0x106200C6) /* beq $v1, $v0, .L00215138 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x1062007C /* beq $v1, $v0, .L00215014 */
    nop
    .word 0x10600003 /* beqz $v1, .L00214E38 */
    nop
    .word V2001(0x100000C7, 0x100000C5) /* b .L00215150 */
    nop
    addiu $v0, $sp, 0xE0
    sqc2 $vf0, 0x0($v0)
    lui $v0, (0x447A0000 >> 16)
    sw $v0, 0xE8($sp)
    addiu $a0, $sp, 0xD0
    jal vwGetViewAngle
    nop
    addiu $a0, $sp, 0xF0
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    paddub $a1, $a0, $zero
    lwc1 $f12, 0xD4($sp)
    jal shRotMatrixY
    nop
    addiu $v1, $sp, 0xE0
    addiu $v0, $sp, 0xF0
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf6, 0x10($v0)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v0)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v0)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($v1)
    addiu $v0, $sp, 0x80
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    paddub $s0, $zero, $zero
    .word 0x10000046 /* b .L00214FF0 */
    nop
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x40A00000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lwc1 $f0, 0x80($sp)
    add.s $f0, $f0, $f1
    sll $v0, $s0, 4
    addu $v0, $v0, $s1
    swc1 $f0, 0x40($v0)
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x41000000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lwc1 $f0, 0x84($sp)
    add.s $f1, $f0, $f1
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    sll $v0, $s0, 4
    addu $v0, $v0, $s1
    swc1 $f0, 0x44($v0)
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x40A00000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lwc1 $f0, 0x88($sp)
    add.s $f0, $f0, $f1
    sll $v0, $s0, 4
    addu $v1, $v0, $s1
    swc1 $f0, 0x48($v1)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0x4C($v1)
    addiu $s0, $s0, 0x1
    nop
    slti $v0, $s0, 0x3
    .word 0x1440FFB9 /* bnez $v0, .L00214EDC */
    nop
    sw $zero, 0x4($s1)
    lw $v0, 0xC($s2)
    addiu $v0, $v0, 0x1
    sw $v0, 0xC($s2)
    .word V2001(0x10000050, 0x1000004E) /* b .L00215150 */
    nop
    jal shGetFPS
    nop
    lui $v0, (0x457A0000 >> 16)
    mtc1 $v0, $f1
    nop
    div.s $f20, $f1, $f0
    nop
    nop
    paddub $s0, $zero, $zero
    .word V2001(0x10000017, 0x10000015) /* b .L00215098 */
    nop
    sll $v0, $s0, 4
    addu $v0, $v0, $s1
    lwc1 $f0, 0x44($v0)
    add.s $f0, $f0, $f20
    swc1 $f0, 0x44($v0)
    addiu $a0, $sp, 0x50
#ifndef VERSION_2001
    addiu $v0, $v0, 0x40
#endif
    lq $t7, V2001(0x0, 0x40)($v0)
    sq $t7, 0x0($a0)
    addiu $v1, $sp, 0x60
    lq $t7, V2001(0x0, 0x40)($v0)
    sq $t7, 0x0($v1)
    lwc1 $f1, 0x64($sp)
    lui $v0, (0x42C80000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x64($sp)
    jal efRainDropDrawLINE
    nop
    addiu $s0, $s0, 0x1
#ifndef VERSION_2001
    nop
#endif
    slti $v0, $s0, 0x3
    .word V2001(0x1440FFE8, 0x1440FFEA) /* bnez $v0, .L00215040 */
    nop
    lwc1 $f1, 0x54($sp)
    lui $v0, (0x437A0000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x54($sp)
    addiu $a0, $sp, 0x90
    addiu $a1, $sp, 0x50
    addiu $a2, $sp, 0x60
    jal clCheckHitEyesOnlyFloorCeil
    nop
    lw $v1, 0x90($sp)
    addiu $v0, $zero, 0x1
    .word 0x1462000A /* bne $v1, $v0, .L00215104 */
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $sp, 0xA0
    jal func_00215180
    nop
    lw $v0, 0xC($s2)
    addiu $v0, $v0, 0x1
    sw $v0, 0xC($s2)
    .word 0x10000014 /* b .L00215150 */
    nop
    lwc1 $f2, 0x64($sp)
    lui $v0, (0x451C4000 >> 16)
    ori $v0, $v0, (0x451C4000 & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0x84($sp)
    add.s $f0, $f1, $f0
    c.lt.s $f2, $f0
    nop
    .word 0x4501000A /* bc1t .L00215150 */
    nop
    sw $zero, 0xC($s2)
    .word 0x10000007 /* b .L00215150 */
    nop
    paddub $a0, $s1, $zero
    jal efRainDropDrawSpray
    nop
    .word 0x10400002 /* beqz $v0, .L00215150 */
    nop
    sw $zero, 0xC($s2)
    jal spkCloseGiftag
    nop
    lq $ra, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x130
    jr $ra
    nop
}
