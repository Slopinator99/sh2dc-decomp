/* CFLAGS: -O1,p */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shCharacter_Manage_Delete(void);
void CharaWorkCreate(void);
asm void func_001D74D0(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x0($sp)
    addiu $a2, $sp, 0x10
    sqc2 $vf0, 0x0($a2)
    addiu $a3, $sp, 0x20
    sqc2 $vf0, 0x0($a3)
    .word 0x3C01011C /* lui $at, %hi(D_011C1460) */
    .word 0xC4201460 /* lwc1 $f0, %lo(D_011C1460)($at) */
    swc1 $f0, 0x10($sp)
    .word 0x3C01011C /* lui $at, %hi(D_011C1464) */
    .word 0xC4201464 /* lwc1 $f0, %lo(D_011C1464)($at) */
    swc1 $f0, 0x14($sp)
    .word 0x3C01011C /* lui $at, %hi(D_011C1468) */
    .word 0xC4201468 /* lwc1 $f0, %lo(D_011C1468)($at) */
    swc1 $f0, 0x18($sp)
    .word 0x3C01011C /* lui $at, %hi(D_011C146C) */
    .word 0xC420146C /* lwc1 $f0, %lo(D_011C146C)($at) */
    swc1 $f0, 0x24($sp)
#ifndef VERSION_2001
    .word 0x3C010123 /* lui $at, %hi(D_0123626C) */
    .word 0x9023626C /* lbu $v1, %lo(D_0123626C)($at) */
    addiu $a0, $zero, 0x1
    .word 0x1464000C /* bne $v1, $a0, .L001D7558 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C23F780 /* lw $v1, %lo(D_003FF780)($at) */
    .word 0x14600006 /* bnez $v1, .L001D7550 */
    nop
    addiu $a0, $zero, 0x10E
    paddub $a1, $zero, $zero
    paddub $t0, $zero, $zero
    jal CharaWorkCreate
    nop
    .word 0x1000003F /* b .L001D7650 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
#elif defined(VERSION_PAL)
    .word 0x3C01003F /* lui %hi(D_003FF780) */
#else
    .word 0x3C01003E /* lui %hi(D_003FF780) */
#endif
    .word 0x8C23F780 /* lw $v1, %lo(D_003FF780)($at) */
    .word V2001(0x14600014, 0x14600015) /* bnez $v1, .L001D75B4 */
    nop
#ifndef VERSION_2001
    .word 0x3C010113 /* lui $at, %hi(stage) */
    .word 0x8C2277A0 /* lw $v0, %lo(stage)($at) */
    lw $v0, 0x28($v0)
#elif defined(VERSION_PAL)
    .word 0x3C010112 /* lui %hi(D_011377A0) */
    .word 0x8C2257A0 /* lw %lo(D_011377A0) */
    lw $v1, 0x28($v0)
    addiu $v0, $zero, 0x1
#else
    .word 0x3C010112 /* lui %hi(D_011377A0) */
    .word 0x8C22EAA0 /* lw %lo(D_011377A0) */
    lw $v1, 0x28($v0)
    addiu $v0, $zero, 0x1
#endif
    .word V2001(0x14440008, 0x14620008) /* bne $v0, $a0, .L001D7598 */
    nop
    addiu $a0, $zero, 0x101
    paddub $a1, $zero, $zero
    paddub $t0, $zero, $zero
    jal CharaWorkCreate
    nop
    .word V2001(0x1000002F, 0x10000031) /* b .L001D7650 */
    nop
    addiu $a0, $zero, 0x100
    paddub $a1, $zero, $zero
    paddub $t0, $zero, $zero
    jal CharaWorkCreate
    nop
    .word V2001(0x10000028, 0x1000002A) /* b .L001D7650 */
    nop
    lh $v1, 0x10($v1)
    addiu $a1, $zero, 0x100
    .word V2001(0x14650013, 0x14650014) /* bne $v1, $a1, .L001D760C */
    nop
#ifndef VERSION_2001
    .word 0x3C010113 /* lui $at, %hi(stage) */
    .word 0x8C2377A0 /* lw $v1, %lo(stage)($at) */
    lw $v1, 0x28($v1)
#elif defined(VERSION_PAL)
    .word 0x3C010112 /* lui %hi(D_011377A0) */
    .word 0x8C2357A0 /* lw %lo(D_011377A0) */
    lw $a0, 0x28($v1)
    addiu $v1, $zero, 0x1
#else
    .word 0x3C010112 /* lui %hi(D_011377A0) */
    .word 0x8C23EAA0 /* lw %lo(D_011377A0) */
    lw $a0, 0x28($v1)
    addiu $v1, $zero, 0x1
#endif
    .word V2001(0x1464001F, 0x14830020) /* bne $v1, $a0, .L001D7650 */
    nop
    paddub $a0, $zero, $zero
    paddub $a2, $zero, $zero
    jal shCharacter_Manage_Delete
    nop
    addiu $a0, $zero, 0x101
    paddub $a1, $zero, $zero
    addiu $a2, $sp, 0x10
    addiu $a3, $sp, 0x20
    paddub $t0, $zero, $zero
    jal CharaWorkCreate
    nop
    .word V2001(0x10000012, 0x10000013) /* b .L001D7650 */
    nop
#ifndef VERSION_2001
    .word 0x3C010113 /* lui $at, %hi(stage) */
    .word 0x8C2377A0 /* lw $v1, %lo(stage)($at) */
    lw $v1, 0x28($v1)
#elif defined(VERSION_PAL)
    .word 0x3C010112 /* lui %hi(D_011377A0) */
    .word 0x8C2357A0 /* lw %lo(D_011377A0) */
    lw $a0, 0x28($v1)
    addiu $v1, $zero, 0x1
#else
    .word 0x3C010112 /* lui %hi(D_011377A0) */
    .word 0x8C23EAA0 /* lw %lo(D_011377A0) */
    lw $a0, 0x28($v1)
    addiu $v1, $zero, 0x1
#endif
    .word V2001(0x1064000D, 0x1083000D) /* beq $v1, $a0, .L001D7650 */
    nop
    paddub $a0, $zero, $zero
    addiu $a1, $zero, 0x101
    paddub $a2, $zero, $zero
    jal shCharacter_Manage_Delete
    nop
    addiu $a0, $zero, 0x100
    paddub $a1, $zero, $zero
    addiu $a2, $sp, 0x10
    addiu $a3, $sp, 0x20
    paddub $t0, $zero, $zero
    jal CharaWorkCreate
    nop
    lq $ra, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
