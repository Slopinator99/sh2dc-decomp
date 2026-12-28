/* CFLAGS: -O0 */
#include "version.h"
/* DdsPlay (src/Event/demoview.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_01144550[];
extern char D_011448E0[];
extern char D_011448F0[];
extern char D_01144910[];
extern char D_01144920[];
extern char D_01144940[];
extern char D_01144950[];
extern char D_01144954[];
extern char D_01144958[];
extern char D_01144B50[];
extern char D_01144B54[];
extern char D_01144B58[];
extern char D_01144C40[];
extern char D_01144C50[];
extern char D_01144C70[];
extern char D_01144C80[];
extern char D_01144CA0[];
extern char D_01144CB0[];
extern char D_01144CB4[];
extern char D_01144CB8[];
extern char D_01144CC0[];
extern char D_01144EB0[];
extern char D_01144EB4[];
extern char D_01144EB8[];
void sh2gfw_Set_PallarelLight(void);
void func_00183D20(void);
void sh2gfw_Set_SpotLight(void);
void vbCalcViewScreenMatrix(void);
void vcSetEventCamParamRefView(void);
void vcMoveAndSetCamera(void);
void DdsReadShort(void);
void DramaDemoAnimationStart(void);
void DdsPlayKey(void);
void DdsPlayCamera(void);
void DdsPlayLight(void);
void DdsPlayCharacter(void);
void DramaDemoFade(void);
void DramaDemoNumber(void);
void fontClear(void);
void fontMessageNum(void);
void shGetDT(void);
void shResetDF(void);
void func_00279C90(void);
void shSdStat(void);
void func_002984B8(void);
void func_002C1C60(void);
asm void DdsPlay(void) {
    addiu $sp, $sp, -144
    sq $ra, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    jal DramaDemoFade
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144C30) */
    .word 0xC42C4C30 /* lwc1 $f12, %lo(D_01144C30)($at) */
    jal func_002C1C60
    nop
    paddub $s1, $v0, $zero
    .word 0x3C010114 /* lui $at, %hi(D_01144FB0) */
    .word 0xC42C4FB0 /* lwc1 $f12, %lo(D_01144FB0)($at) */
    jal func_002C1C60
    nop
    slt $at, $s1, $v0
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x102000AA /* beqz $at, .L001BBBA4 */
#else
    .word 0x102000C0 /* beqz $at, .L001BBBA4 */
#endif
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    addiu $s1, $zero, 0x1
    paddub $s2, $zero, $zero
    jal DdsReadShort
    nop
    andi $a0, $v0, 0xFFFF
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C224548 /* lw $v0, %lo(D_01144548)($at) */
    addiu $v0, $v0, -2
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0xAC224548 /* sw $v0, %lo(D_01144548)($at) */
    .word 0x04800006 /* bltz $a0, .L001BB8EC */
    nop
    mtc1 $a0, $f0
    nop
    cvt.s.w $f2, $f0
    .word 0x10000008 /* b .L001BB908 */
    nop
    srl $v1, $a0, 1
    andi $v0, $a0, 0x1
    .word 0x00621825 /* or $v1, $v1, $v0 */
    mtc1 $v1, $f0
    nop
    cvt.s.w $f2, $f0
    add.s $f2, $f2, $f2
    andi $v1, $a0, 0xFFFF
    ori $v0, $zero, 0xFFFF
    .word 0x14620004 /* bne $v1, $v0, .L001BB924 */
    nop
    addiu $s2, $zero, 0x1
    .word 0x1000000E /* b .L001BB958 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f1
    .word 0x3C010114 /* lui $at, %hi(D_01144FB0) */
    .word 0xC4204FB0 /* lwc1 $f0, %lo(D_01144FB0)($at) */
    add.s $f0, $f1, $f0
    c.le.s $f2, $f0
    nop
    .word 0x45010004 /* bc1t .L001BB954 */
    nop
    addiu $s2, $zero, 0x1
    .word 0x10000002 /* b .L001BB958 */
    nop
    addiu $s1, $zero, 0x1
    .word 0x12200063 /* beqz $s1, .L001BBAE8 */
    nop
#endif
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C224FB8 /* lw $v0, %lo(D_01144FB8)($at) */
    sra $v0, $v0, 2
    andi $v0, $v0, 0x1
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1040000A /* beqz $v0, .L001BB9A0 */
#else
    .word 0x1040000B /* beqz $v0, .L001BB9A0 */
#endif
    nop
    lw $a0, 0x8($s0)
    jal DramaDemoAnimationStart
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C234FB8 /* lw $v1, %lo(D_01144FB8)($at) */
    addiu $v0, $zero, -5
    and $v0, $v1, $v0
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0xAC224FB8 /* sw $v0, %lo(D_01144FB8)($at) */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    nop
#endif
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C224FB8 /* lw $v0, %lo(D_01144FB8)($at) */
    andi $v0, $v0, 0x1
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1040003A /* beqz $v0, .L001BBAB0 */
#else
    .word 0x10400040 /* beqz $v0, .L001BBAB0 */
#endif
    nop
    paddub $s1, $zero, $zero
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1000002C /* b .L001BBA80 */
#else
    .word 0x10000031 /* b .L001BBA80 */
#endif
    nop
    sll $a0, $s1, 2
    la $v0, D_01144550
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lh $v1, 0x10($v0)
    addiu $v0, $zero, 0x100
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x10620019 /* beq $v1, $v0, .L001BBA48 */
#else
    .word 0x1062001A /* beq $v1, $v0, .L001BBA48 */
#endif
    nop
    la $v0, D_01144550
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lh $v1, 0x10($v0)
    addiu $v0, $zero, 0x101
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x10620011 /* beq $v1, $v0, .L001BBA48 */
#else
    .word 0x10620012 /* beq $v1, $v0, .L001BBA48 */
#endif
    nop
    la $v0, D_01144550
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lh $v1, 0x10($v0)
    addiu $v0, $zero, 0x102
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x10620009 /* beq $v1, $v0, .L001BBA48 */
#else
    .word 0x1062000A /* beq $v1, $v0, .L001BBA48 */
#endif
    nop
    la $v0, D_01144550
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lh $v1, 0x10($v0)
    addiu $v0, $zero, 0x103
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x14620009 /* bne $v1, $v0, .L001BBA78 */
#else
    .word 0x1462000E /* bne $v1, $v0, .L001BBA78 */
#endif
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    sll $v1, $s1, 2
#else
    nop
    sll $v1, $s1, 2
#endif
    la $v0, D_01144550
    addu $v0, $v0, $v1
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x8C440000 /* lw $4, 0x0($2) */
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
    addiu $s1, $s1, 0x1
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144520) */
    .word 0x8C224520 /* lw $v0, %lo(D_01144520)($at) */
    slt $v0, $s1, $v0
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1440FFD1 /* bnez $v0, .L001BB9C0 */
#else
    .word 0x1440FFCC /* bnez $v0, .L001BB9C0 */
#endif
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C234FB8 /* lw $v1, %lo(D_01144FB8)($at) */
    addiu $v0, $zero, -2
    and $v0, $v1, $v0
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0xAC224FB8 /* sw $v0, %lo(D_01144FB8)($at) */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x3C010113 /* lui %hi(D_01144FB8) */
    .word 0x8C23C2B8 /* lw %lo(D_01144FB8) */
    addiu $v0, $zero, -3
    .word 0x00621024 /* and v0,v1,v0 */
    .word 0x3C010113 /* lui %hi(D_01144FB8) */
    .word 0xAC22C2B8 /* sw %lo(D_01144FB8) */
    .word 0x0C06E010 /* jal func_001BAB40 */
    nop
    andi $a0, $v0, 0xFFFF
    .word 0x3C010113 /* lui %hi(D_01144548) */
    .word 0x8C22B840 /* lw %lo(D_01144548) */
    addiu $v0, $v0, -2
    .word 0x3C010113 /* lui %hi(D_01144548) */
    .word 0xAC22B840 /* sw %lo(D_01144548) */
    .word 0x04800006 /* bltz a0,0x1e0 */
    nop
    mtc1 $a0, $f0
    nop
    .word 0x468000A0 /* cvt.s.w $f2,$f0 */
    .word 0x10000008 /* beq zero,zero,0x1fc */
    nop
    srl $v1, $a0, 1
    andi $v0, $a0, 0x1
    or $v1, $v1, $v0
    mtc1 $v1, $f0
    nop
    .word 0x468000A0 /* cvt.s.w $f2,$f0 */
    .word 0x46021080 /* add.s $f2,$f2,$f2 */
    andi $v1, $a0, 0xFFFF
    ori $v0, $zero, 0xFFFF
    .word 0x1062003D /* beq v1,v0,0x2fc */
    nop
    lui $v0, 0x3F80
    mtc1 $v0, $f1
    .word 0x3C010113 /* lui %hi(D_01144FB0) */
    .word 0xC420C2B0 /* lwc1 %lo(D_01144FB0) */
    .word 0x46000800 /* add.s $f0,$f1,$f0 */
    .word 0x46001036 /* c.le.s $f2,$f0 */
    nop
    .word 0x45000034 /* bc1f 0x2fc */
#endif
    nop
    .word 0x3C020114 /* lui $v0, %hi(D_01144C30) */
    .word 0x24444C30 /* addiu $a0, $v0, %lo(D_01144C30) */
    .word 0x3C020114 /* lui $v0, %hi(D_011448D0) */
    .word 0x244548D0 /* addiu $a1, $v0, %lo(D_011448D0) */
    addiu $a2, $zero, 0x360
    jal func_002984B8
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x8C22B840 /* lw %lo(D_01144548) */
    .word 0x24420002 /* addiu $2, $2, 0x2 */
#else
    .word 0x8C234FB8 /* lw $v1, %lo(D_01144FB8)($at) */
    addiu $v0, $zero, -3
    and $v0, $v1, $v0
#endif
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0xAC22B840 /* sw %lo(D_01144548) */
#else
    .word 0xAC224FB8 /* sw $v0, %lo(D_01144FB8)($at) */
    paddub $s1, $zero, $zero
    .word 0x1640002E /* bnez $s2, .L001BBBA4 */
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C224548 /* lw $v0, %lo(D_01144548)($at) */
    addiu $v0, $v0, 0x2
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0xAC224548 /* sw $v0, %lo(D_01144548)($at) */
    nop
#endif
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C224548 /* lw $v0, %lo(D_01144548)($at) */
    lbu $v1, 0x0($v0)
    addiu $v0, $v0, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0xAC224548 /* sw $v0, %lo(D_01144548)($at) */
    addiu $v0, $zero, 0xFF
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1062FFC3 /* beq $v1, $v0, .L001BB8B0 */
#else
    .word 0x1062FF62 /* beq $v1, $v0, .L001BB8B0 */
#endif
    nop
    andi $v1, $v1, 0xFF
    .word 0x14600005 /* bnez $v1, .L001BBB48 */
    nop
    jal DdsPlayKey
    nop
    .word 0x1000FFF1 /* b .L001BBB08 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x14620005 /* bne $v1, $v0, .L001BBB64 */
    nop
    jal DdsPlayCamera
    nop
    .word 0x1000FFEA /* b .L001BBB08 */
    nop
    addiu $a0, $v1, -2
    .word 0x3C010114 /* lui $at, %hi(D_01144540) */
    .word 0x84224540 /* lh $v0, %lo(D_01144540)($at) */
    slt $at, $a0, $v0
    .word 0x10200005 /* beqz $at, .L001BBB8C */
    nop
    jal DdsPlayLight
    nop
    .word 0x1000FFE0 /* b .L001BBB08 */
    nop
    subu $v0, $v1, $v0
    addiu $a0, $v0, -2
    jal DdsPlayCharacter
    nop
    .word 0x1000FFDA /* b .L001BBB08 */
    nop
    .word 0x3C010123 /* lui $at, %hi(D_01236267) */
    .word 0x90236267 /* lbu $v1, %lo(D_01236267)($at) */
    addiu $v0, $zero, 0x1
    .word 0x10620006 /* beq $v1, $v0, .L001BBBCC */
    nop
#ifndef VERSION_2001
    .word 0x3C010114 /* lui $at, %hi(demo_number) */
    .word 0x8C234FA0 /* lw $v1, %lo(demo_number)($at) */
#elif defined(VERSION_PAL)
    .word 0x3C010113 /* lui %hi(D_01144FA0) */
    .word 0x8C232FA0 /* lw %lo(D_01144FA0) */
#else
    .word 0x3C010113 /* lui %hi(D_01144FA0) */
    .word 0x8C23C2A0 /* lw %lo(D_01144FA0) */
#endif
    addiu $v0, $zero, 0x4D
    .word V2001A(0x1462003E, 0x1462003C) /* bne $v1, $v0, .L001BBCC0 */
    nop
    lw $v1, 0xC($s0)
    .word V2001A(0x1060003B, 0x10600039) /* beqz $v1, .L001BBCC0 */
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144500) */
    .word 0xC4204500 /* lwc1 $f0, %lo(D_01144500)($at) */
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    nop
#endif
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $a0, $f0
    .word 0x3C010114 /* lui $at, %hi(D_01144510) */
    .word 0x94224510 /* lhu $v0, %lo(D_01144510)($at) */
    sll $v0, $v0, 2
    addu $v0, $v0, $v1
    lhu $v0, 0x2($v0)
    slt $at, $v0, $a0
    .word 0x1020000E /* beqz $at, .L001BBC40 */
    nop
    jal fontClear
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144510) */
    .word 0x94224510 /* lhu $v0, %lo(D_01144510)($at) */
    addiu $v0, $v0, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144510) */
    .word 0xA4224510 /* sh $v0, %lo(D_01144510)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C234FB8 /* lw $v1, %lo(D_01144FB8)($at) */
    addiu $v0, $zero, -9
    and $v0, $v1, $v0
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0xAC224FB8 /* sw $v0, %lo(D_01144FB8)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144500) */
    .word 0xC4204500 /* lwc1 $f0, %lo(D_01144500)($at) */
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    nop
#endif
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $a1, $f0
    .word 0x3C010114 /* lui $at, %hi(D_01144510) */
    .word 0x94244510 /* lhu $a0, %lo(D_01144510)($at) */
    sll $v1, $a0, 2
    lw $v0, 0xC($s0)
    addu $v0, $v0, $v1
    lhu $v0, 0x0($v0)
    slt $at, $v0, $a1
    .word 0x10200013 /* beqz $at, .L001BBCC0 */
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C224FB8 /* lw $v0, %lo(D_01144FB8)($at) */
    sra $v0, $v0, 3
    andi $v0, $v0, 0x1
    .word 0x1440000D /* bnez $v0, .L001BBCC0 */
    nop
    lh $v0, 0x10($s0)
    addu $v0, $v0, $a0
    andi $a1, $v0, 0xFFFF
    .word 0x3C02011C /* lui $v0, %hi(D_011C1E80) */
    .word 0x24441E80 /* addiu $a0, $v0, %lo(D_011C1E80) */
    jal fontMessageNum
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C224FB8 /* lw $v0, %lo(D_01144FB8)($at) */
    ori $v0, $v0, 0x8
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0xAC224FB8 /* sw $v0, %lo(D_01144FB8)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C224FB8 /* lw $v0, %lo(D_01144FB8)($at) */
    andi $v0, $v0, 0x1
    .word 0x10400004 /* beqz $v0, .L001BBCE0 */
    nop
    mtc1 $zero, $f20
    .word V2001A(0x10000011, 0x1000000A) /* b .L001BBD20 */
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FB0) */
    .word 0xC4204FB0 /* lwc1 $f0, %lo(D_01144FB0)($at) */
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    nop
#endif
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    mfc1 $v0, $f0
    mtc1 $v0, $f0
    nop
#endif
    cvt.s.w $f0, $f0
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    mfc1 $v0, $f0
#endif
    .word 0x3C010114 /* lui $at, %hi(D_01144FB0) */
    .word 0xC4214FB0 /* lwc1 $f1, %lo(D_01144FB0)($at) */
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    mtc1 $v0, $f0
    nop
#endif
    cvt.s.w $f0, $f0
    sub.s $f20, $f1, $f0
    paddub $s1, $zero, $zero
    .word V2001A(0x1000001E, 0x1000001F) /* b .L001BBDA0 */
    nop
    sll $a0, $s1, 2
    la $v0, D_011448E0
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    mula.s $f0, $f20
    la $v0, D_01144C40
    addu $v1, $v0, $a0
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f1, $f0, $f20
    lwc1 $f0, 0x0($v1)
    madd.s $f0, $f0, $f1
    addu $v1, $a0, $sp
    swc1 $f0, 0x50($v1)
    la $v0, D_011448F0
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    mula.s $f0, $f20
    la $v0, D_01144C50
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    madd.s $f0, $f0, $f1
    swc1 $f0, 0x60($v1)
    addiu $s1, $s1, 0x1
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    nop
#endif
    slti $v0, $s1, 0x3
    .word V2001A(0x1440FFE1, 0x1440FFE0) /* bnez $v0, .L001BBD2C */
    nop
    lwc1 $f1, 0x20($s0)
    lwc1 $f0, 0x50($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x50($sp)
    lwc1 $f1, 0x24($s0)
    lwc1 $f0, 0x58($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x58($sp)
    lwc1 $f1, 0x20($s0)
    lwc1 $f0, 0x60($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x60($sp)
    lwc1 $f1, 0x24($s0)
    lwc1 $f0, 0x68($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x68($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0x6C($sp)
    sw $v0, 0x5C($sp)
    .word 0x3C010114 /* lui $at, %hi(D_01144900) */
    .word 0xC4204900 /* lwc1 $f0, %lo(D_01144900)($at) */
    mula.s $f0, $f20
    mtc1 $v0, $f0
    nop
    sub.s $f1, $f0, $f20
    .word 0x3C010114 /* lui $at, %hi(D_01144C60) */
    .word 0xC4204C60 /* lwc1 $f0, %lo(D_01144C60)($at) */
    madd.s $f12, $f0, $f1
    .word 0x3C010114 /* lui $at, %hi(D_01144904) */
    .word 0xC4204904 /* lwc1 $f0, %lo(D_01144904)($at) */
    mula.s $f0, $f20
    .word 0x3C010114 /* lui $at, %hi(D_01144C64) */
    .word 0xC4204C64 /* lwc1 $f0, %lo(D_01144C64)($at) */
    madd.s $f21, $f0, $f1
    addiu $a0, $sp, 0x50
    paddub $a1, $zero, $zero
    addiu $a2, $sp, 0x60
    paddub $a3, $zero, $zero
    addiu $t0, $zero, 0x1
    jal vcSetEventCamParamRefView
    nop
    jal DramaDemoNumber
    nop
    addiu $v1, $zero, V2001(0x64, 0x5A)
    .word V2001(0x10430030, 0x10430021) /* beq $v0, $v1, .L001BBF20 */
    nop
    addiu $v1, $zero, V2001(0x5A, 0x5D)
    .word V2001(0x10430021, 0x10430012) /* beq $v0, $v1, .L001BBEF0 */
    nop
    addiu $v1, $zero, V2001(0x5D, 0x7)
    .word V2001(0x10430012, 0x10430003) /* beq $v0, $v1, .L001BBEC0 */
    nop
#ifndef VERSION_2001
    addiu $v1, $zero, 0x7
    .word 0x10430003 /* beq $v0, $v1, .L001BBE90 */
    nop
    .word 0x10000031 /* b .L001BBF50 */
    nop
    lui $v0, (0x3F92D18D >> 16)
    ori $v0, $v0, (0x3F92D18D & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f21
    .word 0x3C01002E /* lui $at, %hi(D_002E4590) */
    .word 0xC4204590 /* lwc1 $f0, %lo(D_002E4590)($at) */
    mul.s $f0, $f1, $f0
    .word 0x3C01010F /* lui $at, %hi(D_010F6C10) */
    .word 0xE4206C10 /* swc1 $f0, %lo(D_010F6C10)($at) */
#endif
    .word V2001(0x1000002C, 0x10000025) /* b .L001BBF6C */
    nop
    lui $v0, (0x3F92D18D >> 16)
    ori $v0, $v0, (0x3F92D18D & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f21
    .word 0x3C01002E /* lui $at, %hi(D_002E4594) */
    .word 0xC4204594 /* lwc1 $f0, %lo(D_002E4594)($at) */
    mul.s $f0, $f1, $f0
    .word 0x3C01010F /* lui $at, %hi(D_010F6C10) */
    .word 0xE4206C10 /* swc1 $f0, %lo(D_010F6C10)($at) */
    .word 0x10000020 /* b .L001BBF6C */
    nop
    lui $v0, (0x3F92D18D >> 16)
    ori $v0, $v0, (0x3F92D18D & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f21
    .word 0x3C01002E /* lui $at, %hi(D_002E4594) */
#ifndef VERSION_2001
    .word 0xC4204594 /* lwc1 $f0, %lo(D_002E4594)($at) */
#elif defined(VERSION_PAL)
    .word 0xC4209154 /* lwc1 %lo(D_002E44C4) */
#else
    .word 0xC4207244 /* lwc1 %lo(D_002E44C4) */
#endif
    mul.s $f0, $f1, $f0
    .word 0x3C01010F /* lui $at, %hi(D_010F6C10) */
    .word 0xE4206C10 /* swc1 $f0, %lo(D_010F6C10)($at) */
    .word 0x10000014 /* b .L001BBF6C */
    nop
    lui $v0, (0x3F92D18D >> 16)
    ori $v0, $v0, (0x3F92D18D & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f21
    .word 0x3C01002E /* lui $at, %hi(D_002E4598) */
    .word 0xC4204598 /* lwc1 $f0, %lo(D_002E4598)($at) */
    mul.s $f0, $f1, $f0
    .word 0x3C01010F /* lui $at, %hi(D_010F6C10) */
    .word 0xE4206C10 /* swc1 $f0, %lo(D_010F6C10)($at) */
    .word 0x10000008 /* b .L001BBF6C */
    nop
    lui $v0, (0x3F92D18D >> 16)
    ori $v0, $v0, (0x3F92D18D & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f21
    .word 0x3C01010F /* lui $at, %hi(D_010F6C10) */
    .word 0xE4206C10 /* swc1 $f0, %lo(D_010F6C10)($at) */
    jal vbCalcViewScreenMatrix
    nop
    paddub $a0, $zero, $zero
    paddub $a1, $zero, $zero
    paddub $a2, $zero, $zero
    paddub $a3, $zero, $zero
    paddub $t0, $zero, $zero
    paddub $t1, $zero, $zero
    paddub $t2, $zero, $zero
    paddub $t3, $zero, $zero
    jal vcMoveAndSetCamera
    nop
    paddub $s1, $zero, $zero
    paddub $s2, $zero, $zero
    .word V2001(0x10000058, 0x10000057) /* b .L001BC108 */
    nop
    sll $v0, $s1, 1
    addu $v0, $v0, $s1
    sll $v1, $v0, 5
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    la $v0, D_01144950 + 0x10
#else
    la $v0, D_01144CC0
#endif
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    .word V2001(0x1040004D, 0x1040004C) /* beqz $v0, .L001BC100 */
    nop
    paddub $a0, $zero, $zero
    .word V2001(0x10000026, 0x10000025) /* b .L001BC070 */
    nop
    sll $v0, $s1, 1
    addu $v0, $v0, $s1
    sll $a2, $v0, 5
    la $v0, D_01144910
    addu $v0, $v0, $a2
    sll $a1, $a0, 2
    addu $v0, $a1, $v0
    lwc1 $f0, 0x0($v0)
    mula.s $f0, $f20
    la $v0, D_01144C70
    addu $v0, $v0, $a2
    addu $v1, $a1, $v0
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f1, $f0, $f20
    lwc1 $f0, 0x0($v1)
    madd.s $f0, $f0, $f1
    addu $v1, $a1, $sp
    swc1 $f0, 0x50($v1)
    la $v0, D_01144940
    addu $v0, $v0, $a2
    addu $v0, $a1, $v0
    lwc1 $f0, 0x0($v0)
    mula.s $f0, $f20
    la $v0, D_01144CA0
    addu $v0, $v0, $a2
    addu $v0, $a1, $v0
    lwc1 $f0, 0x0($v0)
    madd.s $f0, $f0, $f1
    swc1 $f0, 0x70($v1)
    addiu $a0, $a0, 0x1
#ifndef VERSION_2001
    nop
#endif
    slti $v0, $a0, 0x3
    .word V2001(0x1440FFD9, 0x1440FFDA) /* bnez $v0, .L001BBFDC */
    nop
    sll $v0, $s1, 1
    addu $v0, $v0, $s1
    sll $a0, $v0, 5
    la $v0, D_01144950
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    mula.s $f0, $f20
    la $v0, D_01144CB0
    addu $v1, $v0, $a0
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f1, $f0, $f20
    lwc1 $f0, 0x0($v1)
    madd.s $f12, $f0, $f1
    la $v0, D_01144954
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    mula.s $f0, $f20
    la $v0, D_01144CB4
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    madd.s $f13, $f0, $f1
    paddub $a0, $s2, $zero
    addiu $a1, $sp, 0x50
    addiu $a2, $sp, 0x70
    jal func_00183D20
    nop
    nop
    addiu $s1, $s1, 0x1
    addiu $s2, $s2, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144538) */
    .word 0x84224538 /* lh $v0, %lo(D_01144538)($at) */
    slt $v0, $s2, $v0
    .word V2001(0x1440FFA5, 0x1440FFA6) /* bnez $v0, .L001BBFAC */
    nop
    paddub $s2, $zero, $zero
    .word 0x1000007F /* b .L001BC320 */
    nop
    sll $v0, $s1, 1
    addu $v0, $v0, $s1
    sll $v1, $v0, 5
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    la $v0, D_01144950 + 0x10
#else
    la $v0, D_01144CC0
#endif
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    .word 0x10400074 /* beqz $v0, .L001BC318 */
    nop
    paddub $a0, $zero, $zero
    .word 0x10000033 /* b .L001BC220 */
    nop
    sll $v0, $s1, 1
    addu $v0, $v0, $s1
    sll $v1, $v0, 5
    la $v0, D_01144910
    addu $a1, $v0, $v1
    sll $v0, $a0, 2
    addu $a1, $v0, $a1
    lwc1 $f0, 0x0($a1)
    mula.s $f0, $f20
    la $a1, D_01144C70
    addu $a1, $a1, $v1
    addu $a2, $v0, $a1
    lui $a1, (0x3F800000 >> 16)
    mtc1 $a1, $f0
    nop
    sub.s $f1, $f0, $f20
    lwc1 $f0, 0x0($a2)
    madd.s $f0, $f0, $f1
    addu $a2, $v0, $sp
    swc1 $f0, 0x50($a2)
    la $a1, D_01144920
    addu $a1, $a1, $v1
    addu $a1, $v0, $a1
    lwc1 $f0, 0x0($a1)
    mula.s $f0, $f20
    la $a1, D_01144C80
    addu $a1, $a1, $v1
    addu $a1, $v0, $a1
    lwc1 $f0, 0x0($a1)
    madd.s $f0, $f0, $f1
    swc1 $f0, 0x60($a2)
    la $a1, D_01144940
    addu $a1, $a1, $v1
    addu $a1, $v0, $a1
    lwc1 $f0, 0x0($a1)
    mula.s $f0, $f20
    la $a1, D_01144CA0
    addu $v1, $a1, $v1
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    madd.s $f0, $f0, $f1
    swc1 $f0, 0x70($a2)
    addiu $a0, $a0, 0x1
    nop
    slti $v0, $a0, 0x3
    .word 0x1440FFCC /* bnez $v0, .L001BC158 */
    nop
    addiu $a0, $sp, 0x80
    addiu $v0, $sp, 0x60
    addiu $a1, $sp, 0x50
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a0)
    sll $v0, $s1, 1
    addu $v0, $v0, $s1
    sll $a2, $v0, 5
    la $v0, D_01144950
    addu $v0, $v0, $a2
    lwc1 $f0, 0x0($v0)
    mula.s $f0, $f20
    la $v0, D_01144CB0
    addu $v0, $v0, $a2
    lui $v1, (0x3F800000 >> 16)
    mtc1 $v1, $f0
    nop
    sub.s $f1, $f0, $f20
    lwc1 $f0, 0x0($v0)
    madd.s $f12, $f0, $f1
    la $v0, D_01144954
    addu $v0, $v0, $a2
    lwc1 $f0, 0x0($v0)
    mula.s $f0, $f20
    la $v0, D_01144CB4
    addu $v0, $v0, $a2
    lwc1 $f0, 0x0($v0)
    madd.s $f13, $f0, $f1
    la $v0, D_01144958
    addu $v0, $v0, $a2
    lwc1 $f0, 0x0($v0)
    mula.s $f0, $f20
    la $v0, D_01144CB8
    addu $v0, $v0, $a2
    lwc1 $f0, 0x0($v0)
    madd.s $f14, $f0, $f1
    sw $v1, 0x5C($sp)
    sw $zero, 0x8C($sp)
    addiu $a2, $sp, 0x70
    paddub $a3, $zero, $zero
    jal sh2gfw_Set_SpotLight
    nop
    nop
    addiu $s1, $s1, 0x1
    addiu $s2, $s2, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144530) */
    .word 0x84224530 /* lh $v0, %lo(D_01144530)($at) */
    slt $v0, $s2, $v0
    .word 0x1440FF7E /* bnez $v0, .L001BC128 */
    nop
    paddub $s2, $zero, $zero
    .word 0x1000004B /* b .L001BC468 */
    nop
    sll $v0, $s1, 1
    addu $v0, $v0, $s1
    sll $v1, $v0, 5
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    la $v0, D_01144950 + 0x10
#else
    la $v0, D_01144CC0
#endif
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    .word 0x10400040 /* beqz $v0, .L001BC460 */
    nop
    paddub $a0, $zero, $zero
    .word 0x10000025 /* b .L001BC400 */
    nop
    sll $v0, $s1, 1
    addu $v0, $v0, $s1
    sll $a2, $v0, 5
    la $v0, D_01144910
    addu $v0, $v0, $a2
    sll $a1, $a0, 2
    addu $v0, $a1, $v0
    lwc1 $f0, 0x0($v0)
    mula.s $f0, $f20
    la $v0, D_01144C70
    addu $v0, $v0, $a2
    addu $v1, $a1, $v0
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f1, $f0, $f20
    lwc1 $f0, 0x0($v1)
    madd.s $f0, $f0, $f1
    addu $v1, $a1, $sp
    swc1 $f0, 0x50($v1)
    la $v0, D_01144940
    addu $v0, $v0, $a2
    addu $v0, $a1, $v0
    lwc1 $f0, 0x0($v0)
    mula.s $f0, $f20
    la $v0, D_01144CA0
    addu $v0, $v0, $a2
    addu $v0, $a1, $v0
    lwc1 $f0, 0x0($v0)
    madd.s $f0, $f0, $f1
    swc1 $f0, 0x70($v1)
    addiu $a0, $a0, 0x1
    slti $v0, $a0, 0x3
    .word 0x1440FFDA /* bnez $v0, .L001BC370 */
    nop
    addiu $a0, $sp, 0x80
    sq $zero, 0x0($a0)
    addiu $v0, $sp, 0x50
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a0)
    sw $zero, 0x8C($sp)
    addiu $a2, $s2, 0x1
    addiu $a1, $sp, 0x70
    jal sh2gfw_Set_PallarelLight
    nop
    nop
    addiu $s1, $s1, 0x1
    addiu $s2, $s2, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144528) */
    .word 0x84224528 /* lh $v0, %lo(D_01144528)($at) */
    slt $v0, $s2, $v0
    .word 0x1440FFB2 /* bnez $v0, .L001BC340 */
    nop
    paddub $s1, $zero, $zero
    .word 0x10000041 /* b .L001BC588 */
    nop
    sll $v1, $s1, 5
    la $v0, D_01144B50
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    mul.s $f1, $f0, $f20
    lwc1 $f0, 0x20($s0)
    adda.s $f0, $f1
    la $v0, D_01144EB0
    addu $a0, $v0, $v1
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f2, $f0, $f20
    lwc1 $f0, 0x0($a0)
    madd.s $f0, $f0, $f2
    sll $v0, $s1, 2
    la $a0, D_01144550
    addu $a0, $a0, $v0
    lw $a0, 0x0($a0)
    swc1 $f0, 0x20($a0)
    la $a0, D_01144B54
    addu $a0, $a0, $v1
    lwc1 $f0, 0x0($a0)
    mula.s $f0, $f20
    la $a0, D_01144EB4
    addu $a0, $a0, $v1
    lwc1 $f0, 0x0($a0)
    madd.s $f0, $f0, $f2
    la $a0, D_01144550
    addu $a0, $a0, $v0
    lw $a0, 0x0($a0)
    swc1 $f0, 0x24($a0)
    la $a0, D_01144B58
    addu $a0, $a0, $v1
    lwc1 $f0, 0x0($a0)
    mul.s $f1, $f0, $f20
    lwc1 $f0, 0x24($s0)
    adda.s $f0, $f1
    la $a0, D_01144EB8
    addu $v1, $a0, $v1
    lwc1 $f0, 0x0($v1)
    madd.s $f0, $f0, $f2
    la $v1, D_01144550
    addu $v1, $v1, $v0
    lw $v1, 0x0($v1)
    swc1 $f0, 0x28($v1)
    lui $v1, (0x40490FDB >> 16)
    ori $a0, $v1, (0x40490FDB & 0xFFFF)
    la $v1, D_01144550
    addu $v0, $v1, $v0
    lw $v0, 0x0($v0)
    sw $a0, 0x34($v0)
    addiu $s1, $s1, 0x1
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144520) */
    .word 0x8C224520 /* lw $v0, %lo(D_01144520)($at) */
    slt $v0, $s1, $v0
    .word 0x1440FFBC /* bnez $v0, .L001BC488 */
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    .word 0x8C224FB8 /* lw $v0, %lo(D_01144FB8)($at) */
    sra $v0, $v0, 10
    andi $v0, $v0, 0x1
    .word 0x1040000B /* beqz $v0, .L001BC5DC */
    nop
    .word 0x3C010114 /* lui $at, %hi(D_011444D8) */
    .word 0x8C2444D8 /* lw $a0, %lo(D_011444D8)($at) */
    jal func_00279C90
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C234FB8 /* lw $v1, %lo(D_01144FB8)($at) */
    addiu $v0, $zero, -1025
    and $v0, $v1, $v0
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0xAC224FB8 /* sw $v0, %lo(D_01144FB8)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144FB0) */
#endif
    .word 0xC4204FB0 /* lwc1 $f0, %lo(D_01144FB0)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144C30) */
    .word 0xE4204C30 /* swc1 $f0, %lo(D_01144C30)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C224FB8 /* lw $v0, %lo(D_01144FB8)($at) */
    sra $v0, $v0, 5
    andi $v0, $v0, 0x1
    .word 0x10400015 /* beqz $v0, .L001BC654 */
    nop
    jal shSdStat
    nop
    andi $v1, $v0, 0xF0
    addiu $v0, $zero, 0x10
    .word 0x10620007 /* beq $v1, $v0, .L001BC634 */
    nop
    jal shSdStat
    nop
    andi $v1, $v0, 0xF0
    addiu $v0, $zero, 0x50
    .word 0x14620009 /* bne $v1, $v0, .L001BC654 */
    nop
    jal shResetDF
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C234FB8 /* lw $v1, %lo(D_01144FB8)($at) */
    addiu $v0, $zero, -33
    and $v0, $v1, $v0
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0xAC224FB8 /* sw $v0, %lo(D_01144FB8)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144FB0) */
    .word 0xC4214FB0 /* lwc1 $f1, %lo(D_01144FB0)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144FA8) */
    .word 0xC4204FA8 /* lwc1 $f0, %lo(D_01144FA8)($at) */
    c.lt.s $f1, $f0
    nop
    .word 0x45000011 /* bc1f .L001BC6B4 */
    nop
    jal shGetDT
    nop
    lui $v0, (0x41F00000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    .word 0x3C010114 /* lui $at, %hi(D_01144FB0) */
    .word 0xC4204FB0 /* lwc1 $f0, %lo(D_01144FB0)($at) */
    add.s $f0, $f0, $f1
    .word 0x3C010114 /* lui $at, %hi(D_01144FB0) */
    .word 0xE4204FB0 /* swc1 $f0, %lo(D_01144FB0)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144F98) */
    .word 0x8C224F98 /* lw $v0, %lo(D_01144F98)($at) */
    addiu $v0, $v0, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144F98) */
    .word 0xAC224F98 /* sw $v0, %lo(D_01144F98)($at) */
    jal shGetDT
    nop
    lui $v0, (0x41F00000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    .word 0x3C010114 /* lui $at, %hi(D_01144500) */
    .word 0xC4204500 /* lwc1 $f0, %lo(D_01144500)($at) */
    add.s $f0, $f0, $f1
    .word 0x3C010114 /* lui $at, %hi(D_01144500) */
    .word 0xE4204500 /* swc1 $f0, %lo(D_01144500)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144FB0) */
    .word 0xC4214FB0 /* lwc1 $f1, %lo(D_01144FB0)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144FA8) */
    .word 0xC4204FA8 /* lwc1 $f0, %lo(D_01144FA8)($at) */
    c.lt.s $f1, $f0
    nop
    .word 0x45010004 /* bc1t .L001BC70C */
    nop
    addiu $v0, $zero, 0x1
    .word V2001A(0x1000004A, 0x10000033) /* b .L001BC830 */
    nop
    .word 0x460008A4 /* .word 0x460008A4 # cvt.w.s $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    mfc1 $v0, $f2
    mtc1 $v0, $f0
    nop
    cvt.s.w $f0, $f0
#else
    .word 0x46801020 /* cvt.s.w $f0,$f2 */
#endif
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    mfc1 $v0, $f0
    mtc1 $v0, $f0
    nop
#endif
    cvt.s.w $f0, $f0
    sub.s $f1, $f1, $f0
    lui $v0, (0x3F7FF972 >> 16)
    ori $v0, $v0, (0x3F7FF972 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    .word 0x4501000F /* bc1t .L001BC790 */
    nop
    mfc1 $v0, $f2
    mtc1 $v0, $f0
#elif defined(VERSION_PAL)
    .word 0x4501000A /* bc1t 0xeb4 */
#else
    .word 0x4501000A /* bc1t 0xe1c */
#endif
    nop
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    cvt.s.w $f0, $f0
#else
    .word 0x46801020 /* cvt.s.w $f0,$f2 */
#endif
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    mfc1 $v1, $f0
#endif
    lui $v0, (0x3F800000 >> 16)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    mtc1 $v0, $f1
    mtc1 $v1, $f0
#else
    mtc1 $v0, $f1
#endif
    nop
    cvt.s.w $f0, $f0
    add.s $f0, $f1, $f0
    .word 0x3C010114 /* lui $at, %hi(D_01144FB0) */
    .word 0xE4204FB0 /* swc1 $f0, %lo(D_01144FB0)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144500) */
    .word 0xC4204500 /* lwc1 $f0, %lo(D_01144500)($at) */
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    nop
#endif
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    mfc1 $v0, $f0
    mtc1 $v0, $f0
    nop
#endif
    cvt.s.w $f0, $f0
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    mfc1 $v0, $f0
#endif
    .word 0x3C010114 /* lui $at, %hi(D_01144500) */
    .word 0xC4224500 /* lwc1 $f2, %lo(D_01144500)($at) */
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    mtc1 $v0, $f0
    nop
#endif
    cvt.s.w $f0, $f0
    sub.s $f1, $f2, $f0
    lui $v0, (0x3F7FF972 >> 16)
    ori $v0, $v0, (0x3F7FF972 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    .word 0x45010010 /* bc1t .L001BC82C */
#elif defined(VERSION_PAL)
    .word 0x4501000B /* bc1t 0xf20 */
#else
    .word 0x4501000B /* bc1t 0xe88 */
#endif
    nop
    .word 0x46001024 /* .word 0x46001024 # cvt.w.s $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    mfc1 $v0, $f0
    mtc1 $v0, $f0
    nop
#endif
    cvt.s.w $f0, $f0
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    mfc1 $v1, $f0
#endif
    lui $v0, (0x3F800000 >> 16)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    mtc1 $v0, $f1
    mtc1 $v1, $f0
#else
    mtc1 $v0, $f1
#endif
    nop
    cvt.s.w $f0, $f0
    add.s $f0, $f1, $f0
    .word 0x3C010114 /* lui $at, %hi(D_01144500) */
    .word 0xE4204500 /* swc1 $f0, %lo(D_01144500)($at) */
    paddub $v0, $zero, $zero
    lq $ra, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x90
    jr $ra
    nop
}
