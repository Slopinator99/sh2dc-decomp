/* BoatCheckAnimeSpeed (src/Chacter/m3_boat.c, beta debug symbols, fill) */
#include "saigo_as_2001.h"
#include "version.h"
void shCharacterAnimeSpeedAdd(void);
void shCharacterAnimeFrameGet(void);
void func_0025DE10(void);
void func_002C1C60(void);
asm void BoatCheckAnimeSpeed(void) {
    addiu $sp, $sp, -0x30
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    lui $v0, (0x41000000 >> 16)
    mtc1 $v0, $f2
    lui $v0, (0x45800000 >> 16)
    mtc1 $v0, $f1
    .word 0x3C010121 /* lui $at, %hi(D_0120D5F0) */
    .word 0xC420D5F0 /* lwc1 $f0, %lo(D_0120D5F0)($at) */
    mul.s $f0, $f1, $f0
    mul.s $f12, $f2, $f0
    jal func_002C1C60
    nop
    dsll32 $s1, $v0, 16
    dsra32 $s1, $s1, 16
    lui $v0, (0x41000000 >> 16)
    mtc1 $v0, $f2
    lui $v0, (0x45800000 >> 16)
    mtc1 $v0, $f1
    .word 0x3C010121 /* lui $at, %hi(D_0120D5E8) */
    .word 0xC420D5E8 /* lwc1 $f0, %lo(D_0120D5E8)($at) */
    mul.s $f0, $f1, $f0
    mul.s $f12, $f2, $f0
    jal func_002C1C60
    nop
    dsll32 $t0, $v0, 16
    dsra32 $t0, $t0, 16
    dsll32 $v1, $s1, 16
    dsra32 $v1, $v1, 16
    slt $t7, $v1, $zero
    neg $t6, $v1
    movn $v1, $t6, $t7
    .word 0x3C010121 /* lui $at, %hi(D_0120D508) */
    .word 0x8424D508 /* lh $a0, %lo(D_0120D508)($at) */
#ifndef VERSION_2001
    nop
#endif
    slt $t7, $a0, $zero
    neg $t6, $a0
    movn $a0, $t6, $t7
    slt $at, $a0, $v1
    .word 0x10200009 /* beqz $at, .L0025FB9C */
    nop
    .word 0x3C030121 /* lui $v1, %hi(D_0120D508) */
    .word 0x2464D508 /* addiu $a0, $v1, %lo(D_0120D508) */
    paddub $a1, $s1, $zero
    addiu $a2, $zero, 0x40
    jal func_0025DE10
    nop
    .word 0x10000007 /* b .L0025FBB4 */
    nop
    .word 0x3C030121 /* lui $v1, %hi(D_0120D508) */
    .word 0x2464D508 /* addiu $a0, $v1, %lo(D_0120D508) */
    paddub $a1, $s1, $zero
    addiu $a2, $zero, 0x10
    jal func_0025DE10
    nop
    dsll32 $v1, $t0, 16
    dsra32 $v1, $v1, 16
    slt $t7, $v1, $zero
    neg $t6, $v1
    movn $v1, $t6, $t7
    .word 0x3C010121 /* lui $at, %hi(D_0120D500) */
    .word 0x8424D500 /* lh $a0, %lo(D_0120D500)($at) */
#ifndef VERSION_2001
    nop
#endif
    slt $t7, $a0, $zero
    neg $t6, $a0
    movn $a0, $t6, $t7
    slt $at, $a0, $v1
    .word 0x10200009 /* beqz $at, .L0025FC0C */
    nop
    .word 0x3C030121 /* lui $v1, %hi(D_0120D500) */
    .word 0x2464D500 /* addiu $a0, $v1, %lo(D_0120D500) */
    paddub $a1, $t0, $zero
    addiu $a2, $zero, 0x40
    jal func_0025DE10
    nop
    .word 0x10000007 /* b .L0025FC24 */
    nop
    .word 0x3C030121 /* lui $v1, %hi(D_0120D500) */
    .word 0x2464D500 /* addiu $a0, $v1, %lo(D_0120D500) */
    paddub $a1, $t0, $zero
    addiu $a2, $zero, 0x10
    jal func_0025DE10
    nop
    .word 0x3C010121 /* lui $at, %hi(D_0120D508) */
    .word 0x8423D508 /* lh $v1, %lo(D_0120D508)($at) */
    slti $at, $v1, -0x800
    .word 0x10200004 /* beqz $at, .L0025FC44 */
    nop
    addiu $v1, $zero, -0x800
    .word 0x10000007 /* b .L0025FC5C */
    nop
    slti $at, $v1, 0x801
    .word 0x14200004 /* bnez $at, .L0025FC5C */
    nop
    addiu $v1, $zero, 0x800
    .word 0x10000001 /* b .L0025FC5C */
    nop
    .word 0x3C010121 /* lui $at, %hi(D_0120D508) */
    .word 0xA423D508 /* sh $v1, %lo(D_0120D508)($at) */
    .word 0x3C010121 /* lui $at, %hi(D_0120D500) */
    .word 0x8423D500 /* lh $v1, %lo(D_0120D500)($at) */
    slti $at, $v1, -0x800
    .word 0x10200004 /* beqz $at, .L0025FC84 */
    nop
    addiu $v1, $zero, -0x800
    .word 0x10000007 /* b .L0025FC9C */
    nop
    slti $at, $v1, 0x801
    .word 0x14200004 /* bnez $at, .L0025FC9C */
    nop
    addiu $v1, $zero, 0x800
    .word 0x10000001 /* b .L0025FC9C */
    nop
    .word 0x3C010121 /* lui $at, %hi(D_0120D500) */
    .word 0xA423D500 /* sh $v1, %lo(D_0120D500)($at) */
    .word 0x3C010121 /* lui $at, %hi(D_0120D725) */
    .word 0x9024D725 /* lbu $a0, %lo(D_0120D725)($at) */
    addiu $v1, $zero, 0x2
    .word 0x10830022 /* beq $a0, $v1, .L0025FD3C */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10830013 /* beq $a0, $v1, .L0025FD0C */
    nop
    .word 0x10800003 /* beqz $a0, .L0025FCD4 */
    nop
    .word 0x10000025 /* b .L0025FD64 */
    nop
    .word 0x3C010121 /* lui $at, %hi(D_0120D508) */
    .word 0x8422D508 /* lh $v0, %lo(D_0120D508)($at) */
    addu $v1, $v0, $v0
    addiu $v0, $zero, -0x2
    and $v0, $v1, $v0
    .word 0x3C010121 /* lui $at, %hi(D_0120D72C) */
    .word 0xA422D72C /* sh $v0, %lo(D_0120D72C)($at) */
    dsll32 $a1, $v0, 16
    dsra32 $a1, $a1, 16
    paddub $a0, $s0, $zero
    jal shCharacterAnimeSpeedAdd
    nop
    .word 0x10000017 /* b .L0025FD64 */
    nop
    .word 0x3C010121 /* lui $at, %hi(D_0120D500) */
    .word 0x8422D500 /* lh $v0, %lo(D_0120D500)($at) */
    sll $v0, $v0, 1
    .word 0x3C010121 /* lui $at, %hi(D_0120D72C) */
    .word 0xA422D72C /* sh $v0, %lo(D_0120D72C)($at) */
    dsll32 $a1, $v0, 16
    dsra32 $a1, $a1, 16
    paddub $a0, $s0, $zero
    jal shCharacterAnimeSpeedAdd
    nop
    .word 0x1000000B /* b .L0025FD64 */
    nop
    .word 0x3C010121 /* lui $at, %hi(D_0120D508) */
    .word 0x8422D508 /* lh $v0, %lo(D_0120D508)($at) */
    sll $v0, $v0, 1
    .word 0x3C010121 /* lui $at, %hi(D_0120D72C) */
    .word 0xA422D72C /* sh $v0, %lo(D_0120D72C)($at) */
    dsll32 $a1, $v0, 16
    dsra32 $a1, $a1, 16
    paddub $a0, $s0, $zero
    jal shCharacterAnimeSpeedAdd
    nop
    .word 0x3C010121 /* lui $at, %hi(D_0120D5B8) */
    .word 0x9423D5B8 /* lhu $v1, %lo(D_0120D5B8)($at) */
    andi $v1, $v1, 0x2
    .word 0x10600024 /* beqz $v1, .L0025FE04 */
    nop
    .word 0x3C010121 /* lui $at, %hi(D_0120D5C0) */
    .word 0x9423D5C0 /* lhu $v1, %lo(D_0120D5C0)($at) */
    andi $v1, $v1, 0x2
    .word 0x1060001F /* beqz $v1, .L0025FE04 */
    nop
    paddub $a0, $s0, $zero
    jal shCharacterAnimeFrameGet
    nop
    dsll32 $a0, $v0, 16
    dsra32 $a0, $a0, 16
    slti $v1, $a0, 0x28
    .word 0x14600006 /* bnez $v1, .L0025FDC0 */
    nop
    dsll32 $v1, $a0, 16
    dsra32 $v1, $v1, 16
    slti $at, $v1, 0x2B
    .word 0x14200012 /* bnez $at, .L0025FE04 */
    nop
    lwc1 $f1, 0xAC($s0)
    mtc1 $zero, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010007 /* bc1t .L0025FDF4 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x400
    jal shCharacterAnimeSpeedAdd
    nop
    .word 0x10000005 /* b .L0025FE04 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, -0x400
    jal shCharacterAnimeSpeedAdd
    nop
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
