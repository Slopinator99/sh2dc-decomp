/* CFLAGS: -O0 */
#include "version.h"
/* shGetJamesLightPos_Calc_Chest (src/Chacter/m3_play.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D1E60[];
extern char D_003FF850[];
void GetPlayerPartsWorldMatrix(void);
void PlayerSearchVIewButtonCheck(void);
void PlayerGetNeckAngleX(void);
void PlayerGetNeckAngleY(void);
void close_to_angle_target(void);
void shCharacterGetSubCharacter(void);
void shSinF(void);
void shCosF(void);
void shRotMatrixX(void);
void shRotMatrixY(void);
void shRotMatrixZ(void);
void shGetDT(void);
void func_002BDB88(void);
void func_002BDC48(void);
void func_002C0968(void);
void func_002C11F8(void);
void func_002C1DF0(void);
asm void shGetJamesLightPos_Calc_Chest(void) {
    addiu $sp, $sp, -448
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C30F780 /* lw $s0, %lo(D_003FF780)($at) */
    lw $v1, 0x4($s0)
    andi $v1, $v1, 0x2000
    .word 0x10600012 /* beqz $v1, .L00111AA4 */
    nop
    addiu $a0, $zero, 0x103
    addiu $a1, $zero, -1
    jal shCharacterGetSubCharacter
    nop
    paddub $s0, $v0, $zero
    .word 0x16000006 /* bnez $s0, .L00111A90 */
    nop
    addiu $a0, $zero, 0x102
    addiu $a1, $zero, -1
    jal shCharacterGetSubCharacter
    nop
    paddub $s0, $v0, $zero
    .word 0x16000004 /* bnez $s0, .L00111AA4 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C30F780 /* lw $s0, %lo(D_003FF780)($at) */
    nop
    .word 0x120001AE /* beqz $s0, .L00112160 */
    nop
    lw $s1, 0xA0($s0)
    addiu $a2, $s0, 0x60
    addiu $a1, $sp, 0x40
    addiu $a0, $zero, 0x8
    lw $v1, 0x0($a2)
    lw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    addiu $a0, $a0, -1
    sw $v1, 0x0($a1)
    sw $v0, 0x4($a1)
    addiu $a1, $a1, 0x8
    .word 0x1C80FFF8 /* bgtz $a0, .L00111ABC */
    nop
    paddub $v1, $zero, $zero
    .word 0x10000004 /* b .L00111AF8 */
    nop
    lw $s1, 0x0($s1)
    addiu $v1, $v1, 0x1
    nop
    slti $v0, $v1, 0x3
    nop
    nop
    .word 0x1440FFF9 /* bnez $v0, .L00111AEC */
    nop
    addiu $a2, $s1, 0x10
    addiu $a1, $sp, 0x80
    addiu $a0, $zero, 0x8
    lw $v1, 0x0($a2)
    lw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    addiu $a0, $a0, -1
    sw $v1, 0x0($a1)
    sw $v0, 0x4($a1)
    addiu $a1, $a1, 0x8
    .word 0x1C80FFF8 /* bgtz $a0, .L00111B18 */
    nop
    sw $zero, 0xB8($sp)
    sw $zero, 0xB4($sp)
    sw $zero, 0xB0($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xBC($sp)
    lui $v0, (0x4273EB85 >> 16)
    ori $v0, $v0, (0x4273EB85 & 0xFFFF)
    sw $v0, 0xC0($sp)
    lui $v0, (0xC29CBD71 >> 16)
    ori $v0, $v0, (0xC29CBD71 & 0xFFFF)
    sw $v0, 0xC4($sp)
    lui $v0, (0x42BDF0A4 >> 16)
    ori $v0, $v0, (0x42BDF0A4 & 0xFFFF)
    sw $v0, 0xC8($sp)
    sw $zero, 0xCC($sp)
    addiu $a0, $sp, 0xC0
    addiu $a1, $sp, 0x80
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    lwc1 $f1, 0x40($s1)
    lwc1 $f0, 0xC0($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xC0($sp)
    lwc1 $f1, 0x44($s1)
    lwc1 $f0, 0xC4($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xC4($sp)
    lwc1 $f1, 0x48($s1)
    lwc1 $f0, 0xC8($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xC8($sp)
    lwc1 $f0, 0x4C($s1)
    swc1 $f0, 0xCC($sp)
    addiu $a1, $sp, 0x40
    addiu $a2, $sp, 0xC0
    .word 0x3C020040 /* lui $v0, %hi(D_003FF840) */
    .word 0x2444F840 /* addiu $a0, $v0, %lo(D_003FF840) */
    jal func_002BDB88
    nop
    lui $v0, (0xC1100000 >> 16)
    sw $v0, 0xD0($sp)
    lui $v0, (0xC2080000 >> 16)
    sw $v0, 0xD4($sp)
    lui $v0, (0x448BA000 >> 16)
    ori $v0, $v0, (0x448BA000 & 0xFFFF)
    sw $v0, 0xD8($sp)
    sw $zero, 0xDC($sp)
    addiu $a0, $sp, 0xD0
    addiu $a1, $sp, 0x80
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    lwc1 $f1, 0x40($s1)
    lwc1 $f0, 0xD0($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xD0($sp)
    lwc1 $f1, 0x44($s1)
    lwc1 $f0, 0xD4($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xD4($sp)
    lwc1 $f1, 0x48($s1)
    lwc1 $f0, 0xD8($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xD8($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xDC($sp)
    .word 0x3C020040 /* lui $v0, %hi(D_003FF850) */
    .word 0x2443F850 /* addiu $v1, $v0, %lo(D_003FF850) */
    addiu $v0, $sp, 0xD0
    lq $t7, 0x0($v0)
    sq $t7, 0x0($v1)
    jal PlayerSearchVIewButtonCheck
    nop
    .word 0x1040000C /* beqz $v0, .L00111C98 */
    nop
    jal PlayerGetNeckAngleX
    nop
    neg.s $f0, $f0
    .word 0x3C010040 /* lui $at, %hi(D_003FF8A8) */
    .word 0xE420F8A8 /* swc1 $f0, %lo(D_003FF8A8)($at) */
    jal PlayerGetNeckAngleY
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF8AC) */
    .word 0xE420F8AC /* swc1 $f0, %lo(D_003FF8AC)($at) */
    .word 0x10000005 /* b .L00111CA8 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF8A8) */
    .word 0xAC20F8A8 /* sw $zero, %lo(D_003FF8A8)($at) */
    .word 0x3C010040 /* lui $at, %hi(D_003FF8AC) */
    .word 0xAC20F8AC /* sw $zero, %lo(D_003FF8AC)($at) */
#ifdef VERSION_SAIGO
    lui $v0, 0x4049
#else
    lui $v0, (0xC0490FDB >> 16)
#endif
    ori $v0, $v0, (0xC0490FDB & 0xFFFF)
#ifdef VERSION_SAIGO
    mtc1 $v0, $f14
#else
    mtc1 $v0, $f13
#endif
#ifdef VERSION_SAIGO
    lui $v0, 0xC049
#else
    lui $v0, (0x40490FDB >> 16)
#endif
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
#ifdef VERSION_SAIGO
    mtc1 $v0, $f13
#else
    mtc1 $v0, $f14
#endif
    lui $v0, (0x41F00000 >> 16)
    mtc1 $v0, $f15
    .word 0x3C020040 /* lui $v0, %hi(D_003FF8A0) */
    .word 0x2444F8A0 /* addiu $a0, $v0, %lo(D_003FF8A0) */
    .word 0x3C010040 /* lui $at, %hi(D_003FF8A8) */
    .word 0xC42CF8A8 /* lwc1 $f12, %lo(D_003FF8A8)($at) */
    jal close_to_angle_target
    nop
#ifdef VERSION_SAIGO
    lui $v0, 0x4049
#else
    lui $v0, (0xC0490FDB >> 16)
#endif
    ori $v0, $v0, (0xC0490FDB & 0xFFFF)
#ifdef VERSION_SAIGO
    mtc1 $v0, $f14
#else
    mtc1 $v0, $f13
#endif
#ifdef VERSION_SAIGO
    lui $v0, 0x41F0
#else
    lui $v0, (0x40490FDB >> 16)
#endif
#ifndef VERSION_SAIGO
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
#endif
#ifdef VERSION_SAIGO
    mtc1 $v0, $f15
#else
    mtc1 $v0, $f14
#endif
#ifdef VERSION_SAIGO
    lui $v0, 0xC049
#else
    lui $v0, (0x41F00000 >> 16)
#endif
#ifdef VERSION_SAIGO
    ori $v0, $v0, 0xFDB
#endif
#ifdef VERSION_SAIGO
    mtc1 $v0, $f13
#else
    mtc1 $v0, $f15
#endif
    .word 0x3C020040 /* lui $v0, %hi(D_003FF8A4) */
    .word 0x2444F8A4 /* addiu $a0, $v0, %lo(D_003FF8A4) */
    .word 0x3C010040 /* lui $at, %hi(D_003FF8AC) */
    .word 0xC42CF8AC /* lwc1 $f12, %lo(D_003FF8AC)($at) */
    jal close_to_angle_target
    nop
    la $v0, D_002D1E60
    addiu $v1, $sp, 0xE0
    lq $v0, 0x0($v0)
    sq $v0, 0x0($v1)
    .word 0x3C010040 /* lui $at, %hi(D_003FF8A0) */
    .word 0xC420F8A0 /* lwc1 $f0, %lo(D_003FF8A0)($at) */
    neg.s $f0, $f0
    swc1 $f0, 0xE0($sp)
    .word 0x3C010040 /* lui $at, %hi(D_003FF8A4) */
    .word 0xC420F8A4 /* lwc1 $f0, %lo(D_003FF8A4)($at) */
    swc1 $f0, 0xE4($sp)
    addiu $a1, $sp, 0xF0
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a1)
    sqc2 $vf4, 0x20($a1)
    sqc2 $vf5, 0x10($a1)
    sqc2 $vf6, 0x0($a1)
    addiu $a0, $sp, 0x130
    lwc1 $f12, 0xE8($sp)
    jal shRotMatrixZ
    nop
    addiu $a0, $sp, 0x130
    paddub $a1, $a0, $zero
    lwc1 $f12, 0xE0($sp)
    jal shRotMatrixX
    nop
    addiu $a0, $sp, 0x130
    paddub $a1, $a0, $zero
    lwc1 $f12, 0xE4($sp)
    jal shRotMatrixY
    nop
    .word 0x3C020040 /* lui $v0, %hi(D_003FF850) */
    .word 0x2444F850 /* addiu $a0, $v0, %lo(D_003FF850) */
    addiu $v1, $sp, 0x130
    la $v0, D_003FF850
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a0)
    addiu $a1, $sp, 0x40
    .word 0x3C020040 /* lui $v0, %hi(D_003FF850) */
    .word 0x2444F850 /* addiu $a0, $v0, %lo(D_003FF850) */
    .word 0x3C020040 /* lui $v0, %hi(D_003FF850) */
    .word 0x2446F850 /* addiu $a2, $v0, %lo(D_003FF850) */
    jal func_002BDB88
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF850) */
    .word 0xC421F850 /* lwc1 $f1, %lo(D_003FF850)($at) */
    .word 0x3C010040 /* lui $at, %hi(D_003FF840) */
    .word 0xC420F840 /* lwc1 $f0, %lo(D_003FF840)($at) */
    sub.s $f0, $f1, $f0
    .word 0x3C010040 /* lui $at, %hi(D_003FF850) */
    .word 0xE420F850 /* swc1 $f0, %lo(D_003FF850)($at) */
    .word 0x3C010040 /* lui $at, %hi(D_003FF850 + 0x4) */
    .word 0xC421F854 /* lwc1 $f1, %lo(D_003FF850 + 0x4)($at) */
    .word 0x3C010040 /* lui $at, %hi(D_003FF840 + 0x4) */
    .word 0xC420F844 /* lwc1 $f0, %lo(D_003FF840 + 0x4)($at) */
    sub.s $f0, $f1, $f0
    .word 0x3C010040 /* lui $at, %hi(D_003FF850 + 0x4) */
    .word 0xE420F854 /* swc1 $f0, %lo(D_003FF850 + 0x4)($at) */
    .word 0x3C010040 /* lui $at, %hi(D_003FF850 + 0x8) */
    .word 0xC421F858 /* lwc1 $f1, %lo(D_003FF850 + 0x8)($at) */
    .word 0x3C010040 /* lui $at, %hi(D_003FF840 + 0x8) */
    .word 0xC420F848 /* lwc1 $f0, %lo(D_003FF840 + 0x8)($at) */
    sub.s $f0, $f1, $f0
    .word 0x3C010040 /* lui $at, %hi(D_003FF850 + 0x8) */
    .word 0xE420F858 /* swc1 $f0, %lo(D_003FF850 + 0x8)($at) */
    .word 0x3C020040 /* lui $v0, %hi(D_003FF850) */
    .word 0x2444F850 /* addiu $a0, $v0, %lo(D_003FF850) */
    .word 0x3C020040 /* lui $v0, %hi(D_003FF850) */
    .word 0x2445F850 /* addiu $a1, $v0, %lo(D_003FF850) */
    jal func_002BDC48
    nop
    addiu $a0, $sp, 0x170
    addiu $a1, $zero, 0x8
    jal GetPlayerPartsWorldMatrix
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lw $v0, 0x4($v0)
    andi $v0, $v0, 0x2000
    .word 0x1040000A /* beqz $v0, .L00111EB8 */
    nop
    lwc1 $f20, 0x20($s0)
    lwc1 $f21, 0x28($s0)
    addiu $v1, $sp, 0x1B0
    la $v0, D_003FF850
    lq $t7, 0x0($v0)
    sq $t7, 0x0($v1)
    .word 0x1000001A /* b .L00111F1C */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FFA50) */
    .word 0xC434FA50 /* lwc1 $f20, %lo(D_003FFA50)($at) */
    .word 0x3C010040 /* lui $at, %hi(D_003FFA58) */
    .word 0xC435FA58 /* lwc1 $f21, %lo(D_003FFA58)($at) */
    lwc1 $f12, 0x34($s0)
    jal shSinF
    nop
    swc1 $f0, 0x1B0($sp)
    lwc1 $f12, 0x34($s0)
    jal shCosF
    nop
    swc1 $f0, 0x1B8($sp)
    .word 0x3C010040 /* lui $at, %hi(D_003FF850 + 0x4) */
    .word 0xC420F854 /* lwc1 $f0, %lo(D_003FF850 + 0x4)($at) */
    swc1 $f0, 0x1B4($sp)
    sw $zero, 0x1BC($sp)
    addiu $v0, $sp, 0x1B0
    lqc2 $vf4, 0x0($v0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v0)
    lwc1 $f1, 0x34($s0)
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f1
    jal shSinF
    nop
    lui $v0, (0x4315FFFF >> 16)
    ori $v0, $v0, (0x4315FFFF & 0xFFFF)
    mtc1 $v0, $f1
    nop
    mul.s $f0, $f1, $f0
    add.s $f0, $f20, $f0
    .word 0x3C010040 /* lui $at, %hi(D_003FF820) */
    .word 0xE420F820 /* swc1 $f0, %lo(D_003FF820)($at) */
    lwc1 $f1, 0x34($s0)
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f1
    jal shCosF
    nop
    lui $v0, (0x4315FFFF >> 16)
    ori $v0, $v0, (0x4315FFFF & 0xFFFF)
    mtc1 $v0, $f1
    nop
    mul.s $f0, $f1, $f0
    add.s $f0, $f21, $f0
    .word 0x3C010040 /* lui $at, %hi(D_003FF820 + 0x8) */
    .word 0xE420F828 /* swc1 $f0, %lo(D_003FF820 + 0x8)($at) */
    lui $s0, (0x40490000 >> 16)
    dsll32 $s0, $s0, 0
    lwc1 $f12, 0x1A4($sp)
    jal func_002C1DF0
    nop
    paddub $a0, $s0, $zero
    paddub $a1, $v0, $zero
    jal func_002C0968
    nop
    paddub $a0, $v0, $zero
    jal func_002C11F8
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF820 + 0x4) */
    .word 0xE420F824 /* swc1 $f0, %lo(D_003FF820 + 0x4)($at) */
    lui $v1, (0x3F800000 >> 16)
    .word 0x3C010040 /* lui $at, %hi(D_003FF820 + 0xC) */
    .word 0xAC23F82C /* sw $v1, %lo(D_003FF820 + 0xC)($at) */
    .word 0x3C010040 /* lui $at, %hi(D_003FFCB6) */
    .word 0x8024FCB6 /* lb $a0, %lo(D_003FFCB6)($at) */
    addiu $v1, $zero, -1
    .word 0x14830013 /* bne $a0, $v1, .L0011203C */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF818) */
    .word 0xC421F818 /* lwc1 $f1, %lo(D_003FF818)($at) */
    lui $v1, (0x3F400000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4500001A /* bc1f .L0011207C */
    nop
    jal shGetDT
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF818) */
    .word 0xC421F818 /* lwc1 $f1, %lo(D_003FF818)($at) */
    add.s $f0, $f1, $f0
    .word 0x3C010040 /* lui $at, %hi(D_003FF818) */
    .word 0xE420F818 /* swc1 $f0, %lo(D_003FF818)($at) */
    .word 0x10000011 /* b .L0011207C */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF818) */
    .word 0xC421F818 /* lwc1 $f1, %lo(D_003FF818)($at) */
    lui $v1, (0x3E800000 >> 16)
    mtc1 $v1, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010008 /* bc1t .L0011207C */
    nop
    jal shGetDT
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF818) */
    .word 0xC421F818 /* lwc1 $f1, %lo(D_003FF818)($at) */
    sub.s $f0, $f1, $f0
    .word 0x3C010040 /* lui $at, %hi(D_003FF818) */
    .word 0xE420F818 /* swc1 $f0, %lo(D_003FF818)($at) */
    .word 0x3C010040 /* lui $at, %hi(D_003FF818) */
    .word 0xC420F818 /* lwc1 $f0, %lo(D_003FF818)($at) */
    lui $v1, (0x3E800000 >> 16)
    mtc1 $v1, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000003 /* bc1f .L001120A8 */
    nop
    .word 0x1000000B /* b .L001120D0 */
    nop
    lui $v1, (0x3F400000 >> 16)
    mtc1 $v1, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010003 /* bc1t .L001120CC */
    nop
    .word 0x10000002 /* b .L001120D0 */
    nop
    mov.s $f1, $f0
    .word 0x3C010040 /* lui $at, %hi(D_003FF818) */
    .word 0xE421F818 /* swc1 $f1, %lo(D_003FF818)($at) */
    lui $v1, (0x3F800000 >> 16)
    mtc1 $v1, $f3
    .word 0x3C010040 /* lui $at, %hi(D_003FF818) */
    .word 0xC422F818 /* lwc1 $f2, %lo(D_003FF818)($at) */
    sub.s $f1, $f3, $f2
    lwc1 $f0, 0x1B0($sp)
    mula.s $f0, $f1
    .word 0x3C010040 /* lui $at, %hi(D_003FF850) */
    .word 0xC420F850 /* lwc1 $f0, %lo(D_003FF850)($at) */
    madd.s $f0, $f0, $f2
    .word 0x3C010040 /* lui $at, %hi(D_003FF830) */
    .word 0xE420F830 /* swc1 $f0, %lo(D_003FF830)($at) */
    .word 0x3C010040 /* lui $at, %hi(D_003FF818) */
    .word 0xC422F818 /* lwc1 $f2, %lo(D_003FF818)($at) */
    sub.s $f1, $f3, $f2
    lwc1 $f0, 0x1B8($sp)
    mula.s $f0, $f1
    .word 0x3C010040 /* lui $at, %hi(D_003FF850 + 0x8) */
    .word 0xC420F858 /* lwc1 $f0, %lo(D_003FF850 + 0x8)($at) */
    madd.s $f0, $f0, $f2
    .word 0x3C010040 /* lui $at, %hi(D_003FF830 + 0x8) */
    .word 0xE420F838 /* swc1 $f0, %lo(D_003FF830 + 0x8)($at) */
    .word 0x3C010040 /* lui $at, %hi(D_003FF818) */
    .word 0xC422F818 /* lwc1 $f2, %lo(D_003FF818)($at) */
    sub.s $f1, $f3, $f2
    lwc1 $f0, 0x1B4($sp)
    mula.s $f0, $f1
    .word 0x3C010040 /* lui $at, %hi(D_003FF850 + 0x4) */
    .word 0xC420F854 /* lwc1 $f0, %lo(D_003FF850 + 0x4)($at) */
    madd.s $f0, $f0, $f2
    .word 0x3C010040 /* lui $at, %hi(D_003FF830 + 0x4) */
    .word 0xE420F834 /* swc1 $f0, %lo(D_003FF830 + 0x4)($at) */
    .word 0x3C010040 /* lui $at, %hi(D_003FF820 + 0xC) */
    .word 0xAC23F82C /* sw $v1, %lo(D_003FF820 + 0xC)($at) */
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x1C0
    jr $ra
    nop
}
