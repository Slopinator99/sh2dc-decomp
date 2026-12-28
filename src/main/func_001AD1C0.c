/* CFLAGS: -O0 */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002E2D50[];
extern char D_011367FC[];
void shCharacterGetGroundInfoForShadow(void);
void sh2shd_renew_char_man_for_drop(void);
void vwGetViewPosition(void);
void sh2shd_make_drop_shadow_plane(void);
void drop_shadow_set_micro_params(void);
void DramaDemoNumber(void);
void func_00274390(void);
void func_00274470(void);
void func_002A4EF0(void);
void func_002BE4A0(void);
asm void func_001AD1C0(void) {
    addiu $sp, $sp, -288
    sq $ra, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    paddub $s3, $a1, $zero
    paddub $s2, $a2, $zero
    la $v0, D_002E2D50
    addiu $v1, $sp, 0x100
    lq $v0, 0x0($v0)
    sq $v0, 0x0($v1)
    jal DramaDemoNumber
    nop
    paddub $s1, $v0, $zero
    .word 0x3C020113 /* lui $v0, %hi(D_01136880) */
    .word 0x24446880 /* addiu $a0, $v0, %lo(D_01136880) */
    paddub $a1, $s0, $zero
    jal drop_shadow_set_micro_params
    nop
    .word 0x3C010113 /* lui $at, %hi(D_011367F0) */
    .word 0x842367F0 /* lh $v1, %lo(D_011367F0)($at) */
    .word V2001A(0x1860012A, 0x18600126) /* blez $v1, .L001AD6D0 */
    nop
    paddub $s0, $zero, $zero
    .word V2001A(0x100000ED, 0x100000EB) /* b .L001AD5E8 */
    nop
    sll $a0, $s0, 2
    la $v1, D_011367FC
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    .word V2001A(0x106000E4, 0x106000E2) /* beqz $v1, .L001AD5E0 */
    nop
    la $v1, D_011367FC
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    lhu $v1, 0x4($v1)
    slti $v1, $v1, 0x800
    .word 0x1460000A /* bnez $v1, .L001AD298 */
    nop
    la $v1, D_011367FC
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    lhu $v1, 0x4($v1)
    slti $at, $v1, V2001(0x80B, 0x809)
    .word V2001A(0x142000D4, 0x142000D2) /* bnez $at, .L001AD5E0 */
    nop
    nop
    sll $a0, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v1, 0x0($v0)
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lhu $t0, 0x6($v0)
    addiu $a0, $sp, 0x70
    addiu $a1, $sp, 0x80
    addiu $a2, $sp, 0x11C
    lhu $a3, 0x4($v1)
    jal shCharacterGetGroundInfoForShadow
    nop
    .word 0x1220000D /* beqz $s1, .L001AD310 */
    nop
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $a0, 0x0($v0)
    paddub $a1, $s1, $zero
    addiu $a2, $sp, 0x100
    addiu $a3, $sp, 0x11C
    jal func_00274470
    nop
    .word 0x10000011 /* b .L001AD350 */
    nop
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v1, $v0, $v1
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lw $a0, 0x0($v1)
    addiu $a1, $sp, 0x100
    addiu $a2, $sp, 0x11C
    paddub $a3, $s3, $zero
    paddub $t0, $s2, $zero
    lwc1 $f12, 0x20($v0)
    lwc1 $f13, 0x28($v0)
    jal func_00274390
    nop
    nop
    lwc1 $f1, 0x11C($sp)
    lui $v0, (0x41200000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x74($sp)
    addiu $a0, $sp, 0x60
    addiu $a1, $sp, 0x70
    addiu $a2, $sp, 0x80
    jal sh2shd_make_drop_shadow_plane
    nop
    addiu $a0, $sp, 0x90
    jal vwGetViewPosition
    nop
    addiu $a0, $sp, 0x80
    addiu $v1, $sp, 0x90
    addiu $v0, $sp, 0x70
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lwc1 $f0, 0x80($sp)
    mul.s $f1, $f0, $f0
    lwc1 $f0, 0x84($sp)
    mul.s $f0, $f0, $f0
    adda.s $f1, $f0
    lwc1 $f0, 0x88($sp)
    madd.s $f12, $f0, $f0
    jal func_002A4EF0
    nop
    mov.s $f12, $f0
    lui $v0, (0x461C4000 >> 16)
    ori $v0, $v0, (0x461C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f12, $f0
    nop
    .word 0x45010019 /* bc1t .L001AD44C */
    nop
    lui $v0, (0x459C4000 >> 16)
    ori $v0, $v0, (0x459C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f1, $f12, $f0
    lui $v0, (0x47435000 >> 16)
    ori $v0, $v0, (0x47435000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    div.s $f1, $f1, $f0
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f20, $f0, $f1
    mtc1 $zero, $f0
    nop
    c.lt.s $f20, $f0
    nop
    .word 0x45000021 /* bc1f .L001AD4C0 */
    nop
    mov.s $f20, $f0
    .word 0x1000001E /* b .L001AD4C0 */
    nop
    lui $v0, (0x457A0000 >> 16)
    mtc1 $v0, $f0
    nop
    c.le.s $f12, $f0
    nop
    .word 0x45010015 /* bc1t .L001AD4B8 */
    nop
    sub.s $f1, $f12, $f0
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f1, $f1, $f0
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f20, $f0, $f1
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f20, $f0
    nop
    .word 0x45000006 /* bc1f .L001AD4C0 */
    nop
    mov.s $f20, $f0
    .word 0x10000003 /* b .L001AD4C0 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f20
    lui $v0, (0x3E99999A >> 16)
    ori $v0, $v0, (0x3E99999A & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f20, $f0
    nop
    .word 0x45000003 /* bc1f .L001AD4E8 */
    nop
    mov.s $f20, $f0
    nop
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    addiu $a0, $v0, 0x40
    addiu $a1, $sp, 0x100
    lwc1 $f12, 0x60($sp)
    lwc1 $f13, 0x64($sp)
    lwc1 $f14, 0x68($sp)
    paddub $a2, $zero, $zero
    jal func_002BE4A0
    nop
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $a0, 0x0($v0)
    addiu $a1, $sp, 0x100
    mov.s $f12, $f20
    jal sh2shd_renew_char_man_for_drop
    nop
    sll $a0, $s0, 2
    la $v1, D_011367FC
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    lhu $v1, 0x4($v1)
    slti $v1, $v1, 0x100
    .word V2001A(0x14600020, 0x1460001E) /* bnez $v1, .L001AD5E0 */
    nop
    la $v1, D_011367FC
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    lhu $v1, 0x4($v1)
    slti $at, $v1, 0x104
    .word V2001A(0x10200018, 0x10200016) /* beqz $at, .L001AD5E0 */
    nop
    la $v1, D_011367FC
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $a0, $v1, 0x40
    addiu $v1, $sp, 0xC0
    lq $t6, 0x0($a0)
    lq $t7, 0x10($a0)
    sq $t6, 0x0($v1)
    sq $t7, 0x10($v1)
    lq $t6, 0x20($a0)
    lq $t7, 0x30($a0)
    sq $t6, 0x20($v1)
    sq $t7, 0x30($v1)
#elif defined(VERSION_PAL)
    addiu $a0, $sp, 0xC0
    .word 0x786E0040 /* lq %lo(D_01132040) */
    .word 0x786F0050 /* lq %lo(D_01132050) */
    sq $t6, 0x0($a0)
    sq $t7, 0x10($a0)
    lq $t6, 0x60($v1)
    lq $t7, 0x70($v1)
    sq $t6, 0x20($a0)
    sq $t7, 0x30($a0)
#else
    addiu $a0, $sp, 0xC0
#ifdef VERSION_SAIGO
    lq $t6, 0x40($v1)
#else
    .word 0x786E0040 /* lq %lo(D_01138D40) */
#endif
#ifdef VERSION_SAIGO
    lq $t7, 0x50($v1)
#else
    .word 0x786F0050 /* lq %lo(D_01138D50) */
#endif
    sq $t6, 0x0($a0)
    sq $t7, 0x10($a0)
    lq $t6, 0x60($v1)
    lq $t7, 0x70($v1)
    sq $t6, 0x20($a0)
    sq $t7, 0x30($a0)
#endif
    addiu $a0, $sp, 0xA0
    addiu $v1, $sp, 0x100
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a0)
    addiu $a0, $sp, 0xB0
    addiu $v1, $sp, 0x60
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a0)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    nop
#endif
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x10
    .word V2001A(0x1460FF12, 0x1460FF14) /* bnez $v1, .L001AD238 */
    nop
    paddub $s0, $zero, $zero
    .word V2001A(0x10000031, 0x1000002F) /* b .L001AD6C0 */
    nop
    sll $v1, $s0, 2
    la $a0, D_011367FC
    addu $a0, $a0, $v1
    lw $a0, 0x0($a0)
    .word V2001A(0x10800028, 0x10800026) /* beqz $a0, .L001AD6B8 */
    nop
    la $a0, D_011367FC
    addu $a0, $a0, $v1
    lw $a0, 0x0($a0)
    lhu $a0, 0x4($a0)
    slti $a0, $a0, 0x800
    .word V2001A(0x14800020, 0x1480001E) /* bnez $a0, .L001AD6B8 */
    nop
    la $a0, D_011367FC
    addu $a0, $a0, $v1
    lw $a0, 0x0($a0)
    lhu $a0, 0x4($a0)
    slti $at, $a0, V2001(0x80B, 0x809)
    .word V2001A(0x10200018, 0x10200016) /* beqz $at, .L001AD6B8 */
    nop
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $a0, $v0, 0x40
    addiu $v0, $sp, 0xC0
    lq $t6, 0x0($v0)
    lq $t7, 0x10($v0)
    sq $t6, 0x0($a0)
    sq $t7, 0x10($a0)
    lq $t6, 0x20($v0)
    lq $t7, 0x30($v0)
    sq $t6, 0x20($a0)
    sq $t7, 0x30($a0)
#elif defined(VERSION_PAL)
    addiu $a0, $sp, 0xC0
    lq $t6, 0x0($a0)
    lq $t7, 0x10($a0)
    .word 0x7C4E0040 /* sq %lo(D_01132040) */
    .word 0x7C4F0050 /* sq %lo(D_01132050) */
    lq $t6, 0x20($a0)
    lq $t7, 0x30($a0)
    sq $t6, 0x60($v0)
    sq $t7, 0x70($v0)
#else
    addiu $a0, $sp, 0xC0
    lq $t6, 0x0($a0)
    lq $t7, 0x10($a0)
#ifdef VERSION_SAIGO
    sq $t6, 0x40($v0)
#else
    .word 0x7C4E0040 /* sq %lo(D_01138D40) */
#endif
#ifdef VERSION_SAIGO
    sq $t7, 0x50($v0)
#else
    .word 0x7C4F0050 /* sq %lo(D_01138D50) */
#endif
    lq $t6, 0x20($a0)
    lq $t7, 0x30($a0)
    sq $t6, 0x60($v0)
    sq $t7, 0x70($v0)
#endif
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $a0, 0x0($v0)
    addiu $a1, $sp, 0x100
    mov.s $f12, $f20
    jal sh2shd_renew_char_man_for_drop
    nop
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    nop
#endif
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x10
    .word V2001A(0x1460FFCE, 0x1460FFD0) /* bnez $v1, .L001AD600 */
    nop
    nop
    lq $ra, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x120
    jr $ra
    nop
}
