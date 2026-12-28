/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* enSetHitColumn (src/Enemy/en_common.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D2E40[];
extern char D_002D2E50[];
extern char D_00588F10[];
void clSetCharaHitColumn(void);
void enGetSkeletonVector(void);
void fogMoveObj(void);
void fogSetObj2(void);
void fogEraseObj(void);
void fogSetObjSize(void);
void fogGetObj(void);
void shRotVectorY(void);
asm void enSetHitColumn(void) {
    addiu $sp, $sp, -176
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f23, 0xC($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    lw $v0, 0x10($a0)
    andi $v0, $v0, 0x8
    .word 0x14400006 /* bnez $v0, .L00147AF8 */
    nop
    lw $v1, 0x20($s1)
    lw $v0, 0x170($v1)
    andi $v0, $v0, 0x400
    .word 0x14400013 /* bnez $v0, .L00147B40 */
    nop
    la $v0, D_00588F10
    subu $v1, $s1, $v0
    lui $v0, (0x78787879 >> 16)
    ori $v0, $v0, (0x78787879 & 0xFFFF)
    mult $zero, $v0, $v1
    srl $v1, $v1, 31
    nop
    mfhi $v0
    sra $v0, $v0, 7
    addu $v0, $v0, $v1
    addiu $v0, $v0, 0xA
    dsll32 $a0, $v0, 0
    dsra32 $a0, $a0, 0
    jal fogEraseObj
    nop
    .word V2001(0x10000115, 0x10000116) /* b .L00147F90 */
    nop
    addiu $s0, $v1, 0x20
    lwc1 $f20, 0x7C($s1)
    lwc1 $f21, 0x84($s1)
    lwc1 $f22, 0x8C($s1)
    lwc1 $f23, 0x94($s1)
    addiu $v0, $zero, 0x1
    sb $v0, 0x40($sp)
    addiu $v0, $zero, 0x3
    sb $v0, 0x41($sp)
    lbu $v0, 0x5($s1)
    sw $v0, 0x44($sp)
    addiu $a0, $zero, 0xC
    sw $a0, 0x48($sp)
    addiu $v0, $sp, 0x50
    lqc2 $vf4, 0x0($s0)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($v0)
    addiu $v0, $sp, 0x60
    sq $zero, 0x0($v0)
    lw $v1, 0x10($s1)
    andi $v0, $v1, 0x20
    .word 0x10400010 /* beqz $v0, .L00147BD8 */
    nop
    lwc1 $f0, 0x54($sp)
    add.s $f0, $f0, $f20
    swc1 $f0, 0x54($sp)
    lwc1 $f0, 0x4($s0)
    sub.s $f0, $f0, $f20
    swc1 $f0, 0x64($sp)
    swc1 $f21, 0x6C($sp)
    lwc1 $f0, 0x4($s0)
    lw $v0, 0x20($s1)
    swc1 $f0, 0xA8($v0)
    lwc1 $f0, 0x4($s0)
    lw $v0, 0x20($s1)
    swc1 $f0, 0xA4($v0)
    .word V2001(0x1000008E, 0x1000008F) /* b .L00147E0C */
    nop
    andi $v0, $v1, 0x40
    .word V2001(0x1040004D, 0x1040004E) /* beqz $v0, .L00147D14 */
    nop
    andi $v0, $v1, 0x400
    .word V2001(0x1440002A, 0x1440002B) /* bnez $v0, .L00147C94 */
    nop
    lb $v0, 0xB($s1)
    slti $v0, $v0, 0xA
    .word V2001(0x14400026, 0x14400027) /* bnez $v0, .L00147C94 */
    nop
    lb $v1, 0x0($s1)
    .word V2001(0x1464000D, 0x1464000E) /* bne $v1, $a0, .L00147C3C */
    nop
    addiu $a0, $sp, 0xA0
    addiu $v1, $s1, 0xC0
    lui $v0, (0x3F4CCCCD >> 16)
    ori $v0, $v0, (0x3F4CCCCD & 0xFFFF)
    mtc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    .word 0x1000000F /* b .L00147C74 */
    nop
    la $v0, D_002D2E40
    addu $v0, $v0, $v1
    lb $a2, 0x0($v0)
    addiu $a0, $sp, 0xA0
    paddub $a1, $s1, $zero
    jal enGetSkeletonVector
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $sp, 0xA0
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x34($v0)
    jal shRotVectorY
    nop
    lwc1 $f1, 0x50($sp)
    lwc1 $f0, 0xA0($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x50($sp)
    lwc1 $f1, 0x58($sp)
    lwc1 $f0, 0xA8($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x58($sp)
    lb $v1, 0x0($s1)
    addiu $v0, $zero, 0xA
    .word 0x1462000D /* bne $v1, $v0, .L00147CD4 */
    nop
    lwc1 $f0, 0x4($s0)
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f2
    nop
    add.s $f0, $f2, $f0
    swc1 $f0, 0x64($sp)
    lwc1 $f1, 0x54($sp)
    add.s $f0, $f2, $f21
    add.s $f0, $f1, $f0
    swc1 $f0, 0x54($sp)
    .word 0x10000006 /* b .L00147CE8 */
    nop
    lwc1 $f0, 0x4($s0)
    swc1 $f0, 0x64($sp)
    lwc1 $f0, 0x54($sp)
    add.s $f0, $f0, $f21
    swc1 $f0, 0x54($sp)
    swc1 $f20, 0x6C($sp)
    lwc1 $f0, 0x4($s0)
    add.s $f0, $f0, $f22
    lw $v0, 0x20($s1)
    swc1 $f0, 0xA8($v0)
    lwc1 $f0, 0x4($s0)
    add.s $f0, $f0, $f23
    lw $v0, 0x20($s1)
    swc1 $f0, 0xA4($v0)
    .word 0x1000003F /* b .L00147E0C */
    nop
    andi $v0, $v1, 0x400
    .word 0x1440001C /* bnez $v0, .L00147D8C */
    nop
    lb $v0, 0xB($s1)
    slti $v0, $v0, 0xA
    .word 0x14400018 /* bnez $v0, .L00147D8C */
    nop
    lb $v1, 0x0($s1)
    la $v0, D_002D2E40
    addu $v0, $v0, $v1
    lb $a2, 0x0($v0)
    addiu $a0, $sp, 0xA0
    paddub $a1, $s1, $zero
    jal enGetSkeletonVector
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $sp, 0xA0
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x34($v0)
    jal shRotVectorY
    nop
    lwc1 $f1, 0x50($sp)
    lwc1 $f0, 0xA0($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x50($sp)
    lwc1 $f1, 0x58($sp)
    lwc1 $f0, 0xA8($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x58($sp)
    lb $v1, 0x0($s1)
    addiu $v0, $zero, 0xB
    .word 0x14620011 /* bne $v1, $v0, .L00147DDC */
    nop
    lb $v0, 0x2($s1)
    slti $at, $v0, 0x5
    .word 0x1020000D /* beqz $at, .L00147DDC */
    nop
    lwc1 $f0, 0x4($s0)
    lui $v0, (0x43C80000 >> 16)
    mtc1 $v0, $f1
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x54($sp)
    lwc1 $f0, 0x4($s0)
    sub.s $f0, $f0, $f21
    add.s $f0, $f1, $f0
    swc1 $f0, 0x64($sp)
    .word 0x10000004 /* b .L00147DE8 */
    nop
    lwc1 $f0, 0x4($s0)
    sub.s $f0, $f0, $f21
    swc1 $f0, 0x64($sp)
    swc1 $f20, 0x6C($sp)
    lwc1 $f0, 0x4($s0)
    sub.s $f0, $f0, $f22
    lw $v0, 0x20($s1)
    swc1 $f0, 0xA8($v0)
    lwc1 $f0, 0x4($s0)
    sub.s $f0, $f0, $f23
    lw $v0, 0x20($s1)
    swc1 $f0, 0xA4($v0)
    addiu $v0, $sp, 0x40
    addiu $a1, $sp, 0x70
    lq $a0, 0x0($v0)
    lq $v1, 0x10($v0)
    lq $v0, 0x20($v0)
    sq $a0, 0x0($a1)
    sq $v1, 0x10($a1)
    sq $v0, 0x20($a1)
    lb $v0, 0x0($s1)
    sll $v1, $v0, 2
    la $v0, D_002D2E50
    addu $v0, $v0, $v1
    lwc1 $f1, 0x9C($sp)
    lwc1 $f0, 0x0($v0)
    mul.s $f0, $f1, $f0
    swc1 $f0, 0x9C($sp)
    lw $v0, 0x20($s1)
    lw $v0, 0x170($v0)
    andi $v0, $v0, 0x4
    .word 0x10400006 /* beqz $v0, .L00147E78 */
    nop
    lui $v0, (0x3FC00000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x9C($sp)
    mul.s $f0, $f0, $f1
    swc1 $f0, 0x9C($sp)
    lw $v0, 0x10($s1)
    andi $v0, $v0, 0x10
    .word 0x10400002 /* beqz $v0, .L00147E8C */
    nop
    sw $zero, 0x6C($sp)
    lw $v0, 0x10($s1)
    andi $v0, $v0, 0x2
    .word 0x1040000A /* beqz $v0, .L00147EC0 */
    nop
    addiu $a0, $sp, 0x40
    addiu $a1, $sp, 0x70
    lw $a2, 0x20($s1)
#ifndef VERSION_2001
    .word 0x3C020015 /* lui $v0, %hi(enFlyingFunc) */
    .word 0x24478640 /* addiu $a3, $v0, %lo(enFlyingFunc) */
#elif defined(VERSION_PAL)
    .word 0x3C020014 /* lui %hi(D_00148640) */
    .word 0x24476340 /* addiu %lo(D_00148640) */
#else
    .word 0x3C020014 /* lui %hi(D_00148640) */
    .word 0x24477890 /* addiu %lo(D_00148640) */
#endif
    jal clSetCharaHitColumn
    nop
    .word 0x10000035 /* b .L00147F90 */
    nop
    addiu $a0, $sp, 0x40
    addiu $a1, $sp, 0x70
    lw $a2, 0x20($s1)
    paddub $a3, $zero, $zero
    jal clSetCharaHitColumn
    nop
    la $v0, D_00588F10
    subu $v1, $s1, $v0
    lui $v0, (0x78787879 >> 16)
    ori $v0, $v0, (0x78787879 & 0xFFFF)
    mult $zero, $v0, $v1
    srl $v1, $v1, 31
    nop
    mfhi $v0
    sra $v0, $v0, 7
    addu $v0, $v0, $v1
    addiu $s0, $v0, 0xA
    dsll32 $a0, $s0, 0
    dsra32 $a0, $a0, 0
    jal fogGetObj
    nop
    lwc1 $f0, 0x64($sp)
    swc1 $f0, 0x54($sp)
    .word 0x10400011 /* beqz $v0, .L00147F68 */
    nop
    dsll32 $a0, $s0, 0
    dsra32 $a0, $a0, 0
    addiu $a1, $sp, 0x50
    jal fogMoveObj
    nop
#ifdef VERSION_2001
    .word 0x0010203C /* dsll32 a0,s0,0x0 */
    .word 0x0004203F /* dsra32 a0,a0,0x0 */
#endif
    lui $v0, (0x3F4CCCCD >> 16)
    ori $v0, $v0, (0x3F4CCCCD & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0x6C($sp)
    mul.s $f12, $f1, $f0
#ifndef VERSION_2001
    dsll32 $a0, $s0, 0
    dsra32 $a0, $a0, 0
#endif
    jal fogSetObjSize
    nop
    .word 0x1000000B /* b .L00147F90 */
    nop
#ifdef VERSION_2001
    .word 0x0010203C /* dsll32 a0,s0,0x0 */
    .word 0x0004203F /* dsra32 a0,a0,0x0 */
    addiu $a1, $sp, 0x50
#endif
    lui $v0, (0x3F4CCCCD >> 16)
    ori $v0, $v0, (0x3F4CCCCD & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0x6C($sp)
    mul.s $f12, $f1, $f0
#ifndef VERSION_2001
    dsll32 $a0, $s0, 0
    dsra32 $a0, $a0, 0
    addiu $a1, $sp, 0x50
#endif
    jal fogSetObj2
    nop
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f23, 0xC($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0xB0
    jr $ra
    nop
}
