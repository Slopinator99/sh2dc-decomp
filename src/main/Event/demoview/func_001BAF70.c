/* CFLAGS: -O1,p */
#include "version.h"
/* DramaDemoInit (src/Event/demoview.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002E3860[];
extern char D_002E3880[];
extern char D_002E3882[];
extern char D_01144550[];
void shCharacterGetSubCharacter(void);
void shQzero(void);
void DdsReadShort(void);
void DramaDemoAnimationStart(void);
void DdsPlayKey(void);
void DdsPlayCamera(void);
void DdsPlayLight(void);
void DdsPlayCharacter(void);
void CharaWorkCreate(void);
void func_002984B8(void);
void func_0029B438(void);
void func_0029B7D0(void);
void func_0029B988(void);
asm void DramaDemoInit(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s2, $a0, $zero
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lwc1 $f0, 0x20($v0)
    swc1 $f0, 0x40($sp)
    lwc1 $f0, 0x24($v0)
    swc1 $f0, 0x44($sp)
    lwc1 $f0, 0x28($v0)
    swc1 $f0, 0x48($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0x4C($sp)
    addiu $v0, $sp, 0x50
    sqc2 $vf0, 0x0($v0)
    lw $v0, 0x4($a0)
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0xAC224548 /* sw $v0, %lo(D_01144548)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C244548 /* lw $a0, %lo(D_01144548)($at) */
    .word 0x3C02003C /* lui $v0, %hi(D_003C3C50) */
    .word 0x24453C50 /* addiu $a1, $v0, %lo(D_003C3C50) */
    addiu $a2, $zero, 0x3
    jal func_0029B7D0
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C224548 /* lw $v0, %lo(D_01144548)($at) */
    addiu $v0, $v0, 0x10
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0xAC224548 /* sw $v0, %lo(D_01144548)($at) */
    jal DdsReadShort
    nop
    mtc1 $v0, $f0
    nop
    cvt.s.w $f0, $f0
    .word 0x3C010114 /* lui $at, %hi(D_01144FA8) */
    .word 0xE4204FA8 /* swc1 $f0, %lo(D_01144FA8)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C224548 /* lw $v0, %lo(D_01144548)($at) */
    addiu $v0, $v0, 0x2
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0xAC224548 /* sw $v0, %lo(D_01144548)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C234548 /* lw $v1, %lo(D_01144548)($at) */
    lb $v0, 0x0($v1)
    .word 0x3C010114 /* lui $at, %hi(D_01144538) */
    .word 0xA4224538 /* sh $v0, %lo(D_01144538)($at) */
    addiu $v0, $v1, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0xAC224548 /* sw $v0, %lo(D_01144548)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C234548 /* lw $v1, %lo(D_01144548)($at) */
    lb $v0, 0x0($v1)
    .word 0x3C010114 /* lui $at, %hi(D_01144530) */
    .word 0xA4224530 /* sh $v0, %lo(D_01144530)($at) */
    addiu $v0, $v1, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0xAC224548 /* sw $v0, %lo(D_01144548)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C234548 /* lw $v1, %lo(D_01144548)($at) */
    lb $v0, 0x0($v1)
    .word 0x3C010114 /* lui $at, %hi(D_01144528) */
    .word 0xA4224528 /* sh $v0, %lo(D_01144528)($at) */
    addiu $v0, $v1, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0xAC224548 /* sw $v0, %lo(D_01144548)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C224548 /* lw $v0, %lo(D_01144548)($at) */
    addiu $v0, $v0, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0xAC224548 /* sw $v0, %lo(D_01144548)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C234548 /* lw $v1, %lo(D_01144548)($at) */
    lb $v0, 0x0($v1)
    .word 0x3C010114 /* lui $at, %hi(D_01144520) */
    .word 0xAC224520 /* sw $v0, %lo(D_01144520)($at) */
    addiu $v0, $v1, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0xAC224548 /* sw $v0, %lo(D_01144548)($at) */
    paddub $s0, $zero, $zero
    .word 0x10000054 /* b .L001BB210 */
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C254548 /* lw $a1, %lo(D_01144548)($at) */
    addiu $a0, $sp, 0x60
    addiu $a2, $zero, 0x10
    jal func_0029B988
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C224548 /* lw $v0, %lo(D_01144548)($at) */
    addiu $v0, $v0, 0x10
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0xAC224548 /* sw $v0, %lo(D_01144548)($at) */
    paddub $s1, $zero, $zero
    nop
    sll $v0, $s1, 2
    addu $v0, $v0, $s1
    sll $v1, $v0, 3
    la $v0, D_002E3860
    addu $a1, $v0, $v1
    addiu $a0, $sp, 0x60
    jal func_0029B438
    nop
    .word 0x14400038 /* bnez $v0, .L001BB200 */
    nop
    sll $v0, $s1, 2
    addu $v0, $v0, $s1
    sll $v1, $v0, 3
    la $v0, D_002E3880
    addu $v0, $v0, $v1
    lhu $a0, 0x0($v0)
    la $v0, D_002E3882
    addu $v0, $v0, $v1
    lh $a1, 0x0($v0)
    jal shCharacterGetSubCharacter
    nop
    sll $a0, $s0, 2
    la $v1, D_01144550
    addu $v1, $v1, $a0
    sw $v0, 0x0($v1)
    la $v0, D_01144550
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    .word 0x14400016 /* bnez $v0, .L001BB1D8 */
    nop
    sll $v0, $s1, 2
    addu $v0, $v0, $s1
    sll $a0, $v0, 3
    la $v0, D_002E3880
    addu $v1, $v0, $a0
    la $v0, D_002E3882
    addu $v0, $v0, $a0
    lh $a0, 0x0($v1)
    lh $a1, 0x0($v0)
    addiu $a2, $sp, 0x40
    addiu $a3, $sp, 0x50
    paddub $t0, $zero, $zero
    jal CharaWorkCreate
    nop
    sll $a0, $s0, 2
    la $v1, D_01144550
    addu $v1, $v1, $a0
    sw $v0, 0x0($v1)
    sll $v1, $s0, 2
    la $v0, D_01144550
    addu $v0, $v0, $v1
    lw $v1, 0x0($v0)
    lw $v0, 0x4($v1)
    ori $v0, $v0, 0x10
    sw $v0, 0x4($v1)
    .word 0x10000004 /* b .L001BB20C */
    nop
    addiu $s1, $s1, 0x1
    .word 0x1000FFBC /* b .L001BB0F8 */
    nop
    addiu $s0, $s0, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144520) */
    .word 0x8C224520 /* lw $v0, %lo(D_01144520)($at) */
    slt $v0, $s0, $v0
    .word 0x1440FFA9 /* bnez $v0, .L001BB0C4 */
    nop
    .word 0x3C020114 /* lui $v0, %hi(D_01144570) */
    .word 0x24444570 /* addiu $a0, $v0, %lo(D_01144570) */
    addiu $a1, $zero, 0x360
    jal shQzero
    nop
    .word 0x3C020114 /* lui $v0, %hi(D_011448D0) */
    .word 0x244448D0 /* addiu $a0, $v0, %lo(D_011448D0) */
    addiu $a1, $zero, 0x360
    jal shQzero
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144500) */
    .word 0xAC204500 /* sw $zero, %lo(D_01144500)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144FB0) */
    .word 0xAC204FB0 /* sw $zero, %lo(D_01144FB0)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144F98) */
    .word 0xAC204F98 /* sw $zero, %lo(D_01144F98)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144538) */
    .word 0x84234538 /* lh $v1, %lo(D_01144538)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144530) */
    .word 0x84224530 /* lh $v0, %lo(D_01144530)($at) */
    addu $v1, $v1, $v0
    .word 0x3C010114 /* lui $at, %hi(D_01144528) */
    .word 0x84224528 /* lh $v0, %lo(D_01144528)($at) */
    addu $v0, $v0, $v1
    .word 0x3C010114 /* lui $at, %hi(D_01144540) */
    .word 0xA4224540 /* sh $v0, %lo(D_01144540)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0xAC204FB8 /* sw $zero, %lo(D_01144FB8)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144518) */
    .word 0xA4204518 /* sh $zero, %lo(D_01144518)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144510) */
    .word 0xA4204510 /* sh $zero, %lo(D_01144510)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144508) */
    .word 0xA4204508 /* sh $zero, %lo(D_01144508)($at) */
    jal DdsReadShort
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C224548 /* lw $v0, %lo(D_01144548)($at) */
    lbu $v1, 0x0($v0)
    addiu $v0, $v0, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0xAC224548 /* sw $v0, %lo(D_01144548)($at) */
    addiu $v0, $zero, 0xFF
    .word 0x1062001F /* beq $v1, $v0, .L001BB350 */
    nop
    andi $v1, $v1, 0xFF
    .word 0x14600005 /* bnez $v1, .L001BB2F4 */
    nop
    jal DdsPlayKey
    nop
    .word 0x1000FFF1 /* b .L001BB2B4 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x14620005 /* bne $v1, $v0, .L001BB310 */
    nop
    jal DdsPlayCamera
    nop
    .word 0x1000FFEA /* b .L001BB2B4 */
    nop
    addiu $a0, $v1, -2
    .word 0x3C010114 /* lui $at, %hi(D_01144540) */
    .word 0x84224540 /* lh $v0, %lo(D_01144540)($at) */
    slt $at, $a0, $v0
    .word 0x10200005 /* beqz $at, .L001BB338 */
    nop
    jal DdsPlayLight
    nop
    .word 0x1000FFE0 /* b .L001BB2B4 */
    nop
    subu $v0, $v1, $v0
    addiu $a0, $v0, -2
    jal DdsPlayCharacter
    nop
    .word 0x1000FFDA /* b .L001BB2B4 */
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C224FB8 /* lw $v0, %lo(D_01144FB8)($at) */
    sra $v0, $v0, 2
    andi $v0, $v0, 0x1
    .word 0x1040000A /* beqz $v0, .L001BB38C */
    nop
    lw $a0, 0x8($s2)
    jal DramaDemoAnimationStart
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C234FB8 /* lw $v1, %lo(D_01144FB8)($at) */
    addiu $v0, $zero, -5
    and $v0, $v1, $v0
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0xAC224FB8 /* sw $v0, %lo(D_01144FB8)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C224FB8 /* lw $v0, %lo(D_01144FB8)($at) */
    andi $v0, $v0, 0x1
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1040003A /* beqz $v0, .L001BB494 */
#else
    .word 0x1040003E /* beqz $v0, .L001BB494 */
#endif
    nop
    paddub $s0, $zero, $zero
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1000002C /* b .L001BB468 */
#else
    .word 0x10000030 /* b .L001BB468 */
#endif
    nop
    sll $a0, $s0, 2
    la $v0, D_01144550
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lh $v1, 0x10($v0)
    addiu $v0, $zero, 0x100
    .word 0x10620019 /* beq $v1, $v0, .L001BB430 */
    nop
    la $v0, D_01144550
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lh $v1, 0x10($v0)
    addiu $v0, $zero, 0x101
    .word 0x10620011 /* beq $v1, $v0, .L001BB430 */
    nop
    la $v0, D_01144550
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lh $v1, 0x10($v0)
    addiu $v0, $zero, 0x102
    .word 0x10620009 /* beq $v1, $v0, .L001BB430 */
    nop
    la $v0, D_01144550
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lh $v1, 0x10($v0)
    addiu $v0, $zero, 0x103
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x14620009 /* bne $v1, $v0, .L001BB460 */
#else
    .word 0x1462000D /* bne $v1, $v0, .L001BB460 */
#endif
    nop
    sll $v1, $s0, 2
    la $v0, D_01144550
    addu $v0, $v0, $v1
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x8C440000 /* lw %lo(D_01148D00) */
    .word 0x0C0A6F70 /* jal func_00279C90 */
    nop
    nop
#else
    lw $v0, 0x0($v0)
    .word 0x3C010114 /* lui $at, %hi(D_011444D8) */
    .word 0xAC2244D8 /* sw $v0, %lo(D_011444D8)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C224FB8 /* lw $v0, %lo(D_01144FB8)($at) */
    ori $v0, $v0, 0x400
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0xAC224FB8 /* sw $v0, %lo(D_01144FB8)($at) */
#endif
    addiu $s0, $s0, 0x1
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144520) */
    .word 0x8C224520 /* lw $v0, %lo(D_01144520)($at) */
    slt $v0, $s0, $v0
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1440FFD1 /* bnez $v0, .L001BB3AC */
#else
    .word 0x1440FFCD /* bnez $v0, .L001BB3AC */
#endif
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C234FB8 /* lw $v1, %lo(D_01144FB8)($at) */
    addiu $v0, $zero, -2
    and $v0, $v1, $v0
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0xAC224FB8 /* sw $v0, %lo(D_01144FB8)($at) */
    .word 0x3C020114 /* lui $v0, %hi(D_01144C30) */
    .word 0x24444C30 /* addiu $a0, $v0, %lo(D_01144C30) */
    .word 0x3C020114 /* lui $v0, %hi(D_011448D0) */
    .word 0x244548D0 /* addiu $a1, $v0, %lo(D_011448D0) */
    addiu $a2, $zero, 0x360
    jal func_002984B8
    nop
    addiu $v0, $zero, 0x1
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
