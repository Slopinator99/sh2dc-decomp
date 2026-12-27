/* CFLAGS: -O1,p */
#include "version.h"
/* ConnectCharaWorkWeapon (src/Event/chara_admin.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_00369230[];
extern char D_00369232[];
void shCharacterGetSubCharacter(void);
void shCharacter_Manage_Delete(void);
void CharaWorkCreate(void);
void CharaDataLoadWeapon(void);
void CharaDataDeleteOne(void);
void func_00279BA0(void);
void func_00279C70(void);
asm void ConnectCharaWorkWeapon(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $zero, $zero
    .word 0x1000000C /* b .L001D76A8 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C89) */
    .word 0x90247C89 /* lbu $a0, %lo(D_01137C89)($at) */
    sll $v1, $s1, 2
    la $v0, D_00369230
    addu $v0, $v0, $v1
    lh $v0, 0x0($v0)
    .word 0x10820007 /* beq $a0, $v0, .L001D76B8 */
    nop
    addiu $s1, $s1, 0x1
    nop
    slti $v0, $s1, V2001(0xB, 0x9)
    .word 0x1440FFF3 /* bnez $v0, .L001D767C */
    nop
    nop
    jal func_00279C70
    nop
    paddub $s0, $v0, $zero
    .word 0x12000012 /* beqz $s0, .L001D7710 */
    nop
    sll $v1, $s1, 2
    la $v0, D_00369232
    addu $v0, $v0, $v1
    lh $v0, 0x0($v0)
    .word 0x1202000B /* beq $s0, $v0, .L001D7710 */
    nop
    addiu $v0, $s0, 0x800
    dsll32 $a1, $v0, 16
    dsra32 $a1, $a1, 16
    paddub $a0, $zero, $zero
    paddub $a2, $zero, $zero
    jal shCharacter_Manage_Delete
    nop
    addiu $a0, $s0, 0x820
    jal CharaDataDeleteOne
    nop
    jal CharaDataLoadWeapon
    nop
    addiu $v0, $sp, 0x30
    sqc2 $vf0, 0x0($v0)
    sll $v1, $s1, 2
    la $v0, D_00369232
    addu $v0, $v0, $v1
    lh $v0, 0x0($v0)
    .word 0x1040004E /* beqz $v0, .L001D7870 */
    nop
    la $v0, D_00369232
    addu $v0, $v0, $v1
    lh $v0, 0x0($v0)
    addiu $v0, $v0, 0x800
    andi $a0, $v0, 0xFFFF
    paddub $a1, $zero, $zero
    jal shCharacterGetSubCharacter
    nop
    .word 0x1440000F /* bnez $v0, .L001D77A0 */
    nop
    sll $v1, $s1, 2
    la $v0, D_00369232
    addu $v0, $v0, $v1
    lh $v0, 0x0($v0)
    addiu $v0, $v0, 0x800
    dsll32 $a0, $v0, 16
    dsra32 $a0, $a0, 16
    paddub $a1, $zero, $zero
    addiu $a2, $sp, 0x30
    paddub $a3, $a2, $zero
    paddub $t0, $zero, $zero
    jal CharaWorkCreate
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C23F780 /* lw $v1, %lo(D_003FF780)($at) */
    lw $v1, 0x4($v1)
    srl $v1, $v1, 17
    andi $v1, $v1, 0x1
    .word 0x10600005 /* beqz $v1, .L001D77CC */
    nop
    lw $a0, 0x4($v0)
    addiu $v1, $zero, -17
    and $v1, $a0, $v1
    sw $v1, 0x4($v0)
    sll $v1, $s1, 2
    la $v0, D_00369232
    addu $v0, $v0, $v1
    lh $v0, 0x0($v0)
    addiu $v0, $v0, 0x820
    andi $a0, $v0, 0xFFFF
    paddub $a1, $zero, $zero
    jal shCharacterGetSubCharacter
    nop
    .word 0x3C010110 /* lui $at, %hi(D_01101BA4) */
    .word 0x8C231BA4 /* lw $v1, %lo(D_01101BA4)($at) */
    sra $v1, $v1, 4
    andi $v1, $v1, 0x1
    .word 0x10600013 /* beqz $v1, .L001D7854 */
    nop
    .word 0x14400018 /* bnez $v0, .L001D7870 */
    nop
    sll $v1, $s1, 2
    la $v0, D_00369232
    addu $v0, $v0, $v1
    lh $v0, 0x0($v0)
    addiu $v0, $v0, 0x820
    dsll32 $a0, $v0, 16
    dsra32 $a0, $a0, 16
    paddub $a1, $zero, $zero
    addiu $a2, $sp, 0x30
    paddub $a3, $a2, $zero
    paddub $t0, $zero, $zero
    jal CharaWorkCreate
    nop
    .word 0x10000008 /* b .L001D7870 */
    nop
    .word 0x10400006 /* beqz $v0, .L001D7870 */
    nop
    paddub $a0, $v0, $zero
    paddub $a1, $zero, $zero
    paddub $a2, $zero, $zero
    jal shCharacter_Manage_Delete
    nop
    sll $v1, $s1, 2
    la $v0, D_00369232
    addu $v0, $v0, $v1
    lh $a0, 0x0($v0)
    jal func_00279BA0
    nop
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
