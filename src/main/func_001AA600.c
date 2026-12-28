/* CFLAGS: -O0 */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_01136600[];
extern char D_011367FC[];
extern char D_0113683C[];
void shCharacterGetPartsMatrixForShadow(void);
void shCharacterGetGroundInfoForShadow(void);
void func_0017C830(void);
void sh2shd_renew_char_man(void);
void sh2shd_renew_char_man_for_spot(void);
void sh2shd_renew_char_man_parallel(void);
void sh2shd_calc_light_position_for_self(void);
void sh2shd_calc_light_position_for_self_spot(void);
void vwGetViewPosition(void);
void sh2shd_renew_outdoor_man(void);
void sh2shd_renew_outdoor_man_for_parallel(void);
void get_spot_camera_angle(void);
void func_001AC5B0(void);
void func_001AC6C0(void);
void sh2shd_make_stencil_drop_shadow_plane(void);
void check_self_para(void);
void shadow_set_micro_params(void);
void DramaDemoNumber(void);
void func_00270D40(void);
void func_00271550(void);
void func_00271BE0(void);
void func_00271EC0(void);
void get_map_id(void);
void func_002A4EF0(void);
void func_002BE4A0(void);
asm void func_001AA600(void) {
    addiu $sp, $sp, -528
    sq $ra, 0x80($sp)
    sq $s6, 0x70($sp)
    sq $s5, 0x60($sp)
    sq $s4, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s5, $a0, $zero
    paddub $s4, $a1, $zero
    paddub $s3, $a2, $zero
    jal DramaDemoNumber
    nop
    paddub $s1, $v0, $zero
    addiu $a0, $sp, 0xE0
    jal vwGetViewPosition
    nop
    .word 0x3C010113 /* lui $at, %hi(D_011367E4) */
    .word 0x842367E4 /* lh $v1, %lo(D_011367E4)($at) */
    .word V2001A(0x18600193, 0x18600191) /* blez $v1, .L001AACA8 */
    nop
#ifndef VERSION_2001
    .word 0x3C020113 /* lui $v0, %hi(shadow_micro_frame_point) */
#ifdef VERSION_SAIGO
    .word 0x24446F50 /* addiu %lo(D_01137250) */
#else
    .word 0x24447250 /* addiu $a0, $v0, %lo(shadow_micro_frame_point) */
#endif
#elif defined(VERSION_PAL)
    .word 0x3C020112 /* lui %hi(D_01137250) */
    .word 0x24445250 /* addiu %lo(D_01137250) */
#else
    .word 0x3C020112 /* lui %hi(D_01137250) */
    .word 0x2444E550 /* addiu %lo(D_01137250) */
#endif
    paddub $a1, $s5, $zero
    addiu $a2, $sp, 0x90
    paddub $a3, $zero, $zero
    jal shadow_set_micro_params
    nop
    .word 0x3C010113 /* lui $at, %hi(D_011367F0) */
    .word 0x842367F0 /* lh $v1, %lo(D_011367F0)($at) */
    .word V2001A(0x18600188, 0x18600186) /* blez $v1, .L001AACA8 */
    nop
    paddub $s0, $zero, $zero
    .word V2001A(0x10000181, 0x1000017F) /* b .L001AAC98 */
    nop
    sll $v1, $s0, 2
    la $a0, D_011367FC
    addu $a0, $a0, $v1
    lw $a0, 0x0($a0)
    .word V2001A(0x10800178, 0x10800176) /* beqz $a0, .L001AAC90 */
    nop
    la $a0, D_011367FC
    addu $a0, $a0, $v1
    lw $a0, 0x0($a0)
    lh $a0, 0xC($a0)
    .word 0x10800019 /* beqz $a0, .L001AA730 */
    nop
    la $a0, D_011367FC
    addu $a0, $a0, $v1
    lw $a0, 0x0($a0)
    lh $a1, 0xC($a0)
    addiu $a0, $zero, 0x6
    .word 0x10A40011 /* beq $a1, $a0, .L001AA730 */
    nop
    la $a0, D_011367FC
    addu $a0, $a0, $v1
    lw $a0, 0x0($a0)
    lh $a1, 0xC($a0)
    addiu $a0, $zero, 0x7
    .word 0x10A40009 /* beq $a1, $a0, .L001AA730 */
    nop
    la $a0, D_011367FC
    addu $v1, $a0, $v1
    lw $v1, 0x0($v1)
    lh $a0, 0xC($v1)
    addiu $v1, $zero, 0x8
    .word V2001A(0x14830159, 0x14830157) /* bne $a0, $v1, .L001AAC90 */
    nop
    sll $a0, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $a1, 0x0($v0)
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v1, 0x0($v0)
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    addiu $a0, $sp, 0xE0
    addiu $a1, $a1, 0x10
    addiu $a2, $v1, 0x20
    addiu $a3, $v0, 0x30
    jal get_spot_camera_angle
    nop
    mov.s $f21, $f0
    sll $a0, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $a1, 0x0($v0)
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v1, 0x0($v0)
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    addiu $a0, $sp, 0xE0
    addiu $a1, $a1, 0x10
    addiu $a2, $v1, 0x20
    addiu $a3, $v0, 0x30
    jal func_001AC5B0
    nop
    sll $a0, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    addiu $a1, $v0, 0x10
    addiu $v1, $sp, 0xD0
    addiu $v0, $sp, 0xE0
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lwc1 $f0, 0x0($v1)
    lwc1 $f8, 0x4($v1)
    lwc1 $f9, 0x8($v1)
    mula.s $f0, $f0
    madda.s $f8, $f8
    madd.s $f0, $f9, $f9
    .word 0x46000004 /* c1 0x4 */
    swc1 $f0, 0xDC($sp)
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lhu $v1, 0x4($v0)
    addiu $v0, $zero, 0x203
    .word 0x10620038 /* beq $v1, $v0, .L001AA918 */
    nop
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $a0, 0x0($v0)
    jal func_001AC6C0
    nop
    paddub $s2, $v0, $zero
    .word 0x3C010113 /* lui $at, %hi(D_01136610) */
    .word 0x84236610 /* lh $v1, %lo(D_01136610)($at) */
    addiu $v0, $zero, 0x1
    .word 0x1462000E /* bne $v1, $v0, .L001AA8A0 */
    nop
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $v1, 0x0($v0)
    lwc1 $f1, 0x14($v1)
    lui $v0, (0x43C80000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x14($v1)
    .word 0x1000001F /* b .L001AA918 */
    nop
    .word 0x1642001D /* bne $s2, $v0, .L001AA918 */
    nop
    .word 0x12200005 /* beqz $s1, .L001AA8C0 */
    nop
    addiu $v0, $zero, 0x27
    .word 0x16220018 /* bne $s1, $v0, .L001AA918 */
    nop
    nop
    mtc1 $zero, $f0
    nop
    c.le.s $f21, $f0
    nop
    .word 0x45010011 /* bc1t .L001AA918 */
    nop
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    lwc1 $f1, 0x14($v0)
    lui $v0, (0x43C80000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f21
    sub.s $f0, $f1, $f0
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    swc1 $f0, 0x14($v0)
    .word 0x1620001A /* bnez $s1, .L001AA984 */
    nop
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    addiu $a0, $sp, 0x1F8
    lw $a1, 0x0($v0)
    paddub $a2, $s4, $zero
    paddub $a3, $s3, $zero
    jal func_00271550
    nop
    addiu $v0, $zero, 0x1
    .word 0x16420016 /* bne $s2, $v0, .L001AA9A8 */
    nop
    lwc1 $f2, 0x1FC($sp)
    lui $v0, (0x3FC00000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0xDC($sp)
    mul.s $f0, $f1, $f0
    c.le.s $f2, $f0
    nop
    .word 0x4501000D /* bc1t .L001AA9A8 */
    nop
    swc1 $f0, 0x1FC($sp)
    .word 0x1000000A /* b .L001AA9A8 */
    nop
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    addiu $a0, $sp, 0x1F8
    lw $a1, 0x0($v0)
    paddub $a2, $s1, $zero
    jal func_00271EC0
    nop
    sll $a0, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lh $v0, 0xC($v0)
    slti $v0, $v0, 0x6
    .word V2001A(0x1440006A, 0x14400068) /* bnez $v0, .L001AAB70 */
    nop
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lh $v0, 0xC($v0)
    slti $at, $v0, 0x9
    .word V2001A(0x10200062, 0x10200060) /* beqz $at, .L001AAB70 */
    nop
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v1, 0x0($v0)
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lhu $t0, 0x6($v0)
    addiu $a0, $sp, 0xF0
    addiu $a1, $sp, 0x100
    addiu $a2, $sp, 0x200
    lhu $a3, 0x4($v1)
    jal shCharacterGetGroundInfoForShadow
    nop
    sll $v0, $s0, 2
    la $v1, D_011367FC
    addu $v1, $v1, $v0
    lw $v1, 0x0($v1)
    lhu $v1, 0x4($v1)
    slti $v1, $v1, 0x100
    .word V2001A(0x1460002A, 0x14600029) /* bnez $v1, .L001AAAF0 */
    nop
    la $v1, D_011367FC
    addu $v1, $v1, $v0
    lw $v1, 0x0($v1)
    lhu $v1, 0x4($v1)
    slti $at, $v1, 0x104
    .word V2001A(0x10200022, 0x10200021) /* beqz $at, .L001AAAF0 */
    nop
    la $v1, D_011367FC
    addu $v1, $v1, $v0
    lw $a0, 0x0($v1)
    la $v1, D_011367FC
    addu $v1, $v1, $v0
    lw $a1, 0x0($v1)
    la $v1, D_011367FC
    addu $v0, $v1, $v0
    lw $v0, 0x0($v0)
    addiu $a0, $a0, 0x10
    lhu $a1, 0x4($a1)
    lh $a2, 0x6($v0)
    .word 0x3C020113 /* lui $v0, %hi(D_01136660) */
    .word 0x24476660 /* addiu $a3, $v0, %lo(D_01136660) */
    addiu $t0, $sp, 0xF0
    lwc1 $f12, 0x200($sp)
    jal sh2shd_calc_light_position_for_self_spot
    nop
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    lw $v0, 0x0($v0)
    addiu $v1, $v0, 0x10
#elif defined(VERSION_PAL)
    .word 0x8C430000 /* lw %lo(D_01132000) */
#else
#ifdef VERSION_SAIGO
    lw $v1, 0x0($v0)
#else
    .word 0x8C430000 /* lw %lo(D_01138D00) */
#endif
#endif
    la $v0, D_01136600
    lq $t7, V2001A(0x0, 0x10)($v1)
    sq $t7, 0x0($v0)
    .word V2001A(0x1000001B, 0x1000001A) /* b .L001AAB58 */
    nop
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    lhu $v0, 0x4($v0)
    slti $v0, $v0, 0x800
    .word V2001A(0x14400012, 0x14400011) /* bnez $v0, .L001AAB58 */
    nop
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    lhu $v0, 0x4($v0)
    slti $at, $v0, V2001(0x80B, 0x809)
    .word V2001A(0x1020000A, 0x10200009) /* beqz $at, .L001AAB58 */
    nop
    la $v0, D_011367FC
    addu $v0, $v0, $v1
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    lw $v0, 0x0($v0)
    addiu $v1, $v0, 0x10
#elif defined(VERSION_PAL)
    .word 0x8C430000 /* lw %lo(D_01132000) */
#else
#ifdef VERSION_SAIGO
    lw $v1, 0x0($v0)
#else
    .word 0x8C430000 /* lw %lo(D_01138D00) */
#endif
#endif
    la $v0, D_01136600
    lq $t7, 0x0($v0)
    sq $t7, V2001A(0x0, 0x10)($v1)
    addiu $v0, $zero, 0x3E7
    sh $v0, 0x1FA($sp)
    lui $v0, (0x45BB8000 >> 16)
    ori $v0, $v0, (0x45BB8000 & 0xFFFF)
    sw $v0, 0x1FC($sp)
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01136618) */
    .word 0x84236618 /* lh $v1, %lo(D_01136618)($at) */
    addiu $v0, $zero, 0x807
    .word 0x1062000A /* beq $v1, $v0, .L001AABA8 */
    nop
    addiu $v0, $zero, 0x805
    .word 0x10620007 /* beq $v1, $v0, .L001AABA8 */
    nop
    addiu $v0, $zero, 0x806
    .word 0x10620004 /* beq $v1, $v0, .L001AABA8 */
    nop
    addiu $v0, $zero, 0x808
    .word 0x1462002D /* bne $v1, $v0, .L001AAC58 */
    nop
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    lhu $v0, 0x4($v0)
    slti $v0, $v0, 0x200
    .word 0x1440000A /* bnez $v0, .L001AABF0 */
    nop
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    lhu $v0, 0x4($v0)
    slti $v0, $v0, 0x300
    .word 0x14400014 /* bnez $v0, .L001AAC38 */
    nop
    nop
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    lhu $v0, 0x4($v0)
    slti $v0, $v0, 0x104
    .word 0x14400012 /* bnez $v0, .L001AAC58 */
    nop
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    lhu $v0, 0x4($v0)
    slti $at, $v0, 0x10A
    .word 0x1020000A /* beqz $at, .L001AAC58 */
    nop
    nop
    lui $a0, (0x3F000000 >> 16)
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    sw $a0, 0x30($v0)
    nop
    sll $a0, $s0, 2
    la $v0, D_011367FC
    addu $v1, $v0, $a0
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lw $a0, 0x0($v1)
    addiu $a1, $v0, 0x10
    mov.s $f12, $f20
    addiu $a2, $sp, 0x1F8
    jal sh2shd_renew_char_man_for_spot
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x10
    .word V2001A(0x1460FE7E, 0x1460FE80) /* bnez $v1, .L001AA698 */
    nop
    nop
    .word 0x3C010113 /* lui $at, %hi(D_011367E6) */
    .word 0x842367E6 /* lh $v1, %lo(D_011367E6)($at) */
    .word 0x18600077 /* blez $v1, .L001AAE90 */
    nop
    paddub $s6, $zero, $zero
    paddub $s0, $zero, $zero
    .word 0x1000006F /* b .L001AAE80 */
    nop
    sll $a0, $s0, 2
    la $v1, D_0113683C
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    .word 0x10600066 /* beqz $v1, .L001AAE78 */
    nop
    addiu $s6, $s6, 0x1
    la $v0, D_0113683C
    addu $v0, $v0, $a0
    lw $a1, 0x0($v0)
    la $v0, D_0113683C
    addu $v0, $v0, $a0
    lw $v1, 0x0($v0)
    la $v0, D_0113683C
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    addiu $a0, $sp, 0xE0
    addiu $a1, $a1, 0x10
    addiu $a2, $v1, 0x20
    addiu $a3, $v0, 0x30
    jal get_spot_camera_angle
    nop
    mtc1 $zero, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010004 /* bc1t .L001AAD54 */
    nop
    addiu $s2, $zero, 0x1
    .word 0x10000002 /* b .L001AAD58 */
    nop
    paddub $s2, $zero, $zero
    .word 0x1620000B /* bnez $s1, .L001AAD88 */
    nop
    sll $v1, $s0, 2
    la $v0, D_0113683C
    addu $v0, $v0, $v1
    addiu $a0, $sp, 0x1F8
    lw $a1, 0x0($v0)
    jal func_00270D40
    nop
    .word 0x1000000B /* b .L001AADB0 */
    nop
    sll $v1, $s0, 2
    la $v0, D_0113683C
    addu $v0, $v0, $v1
    addiu $a0, $sp, 0x1F8
    lw $a1, 0x0($v0)
    paddub $a2, $s1, $zero
    jal func_00271BE0
    nop
    nop
    .word 0x3C020113 /* lui $v0, %hi(D_01137470) */
    .word 0x24447470 /* addiu $a0, $v0, %lo(D_01137470) */
    paddub $a1, $s5, $zero
    addiu $a2, $sp, 0x90
    paddub $a3, $s2, $zero
    jal shadow_set_micro_params
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01136618) */
    .word 0x84246618 /* lh $a0, %lo(D_01136618)($at) */
    addiu $v1, $zero, 0x807
    .word 0x1083000B /* beq $a0, $v1, .L001AAE08 */
    nop
    addiu $v1, $zero, 0x805
    .word 0x10830008 /* beq $a0, $v1, .L001AAE08 */
    nop
    addiu $v1, $zero, 0x806
    .word 0x10830005 /* beq $a0, $v1, .L001AAE08 */
    nop
    addiu $v1, $zero, 0x808
    .word 0x1483000A /* bne $a0, $v1, .L001AAE28 */
    nop
    nop
    lui $a1, (0x3F000000 >> 16)
    sll $a0, $s0, 2
    la $v1, D_0113683C
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    sw $a1, 0x30($v1)
    nop
    sll $a0, $s0, 2
    la $v1, D_0113683C
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    lh $v1, 0x6($v1)
    .word 0x1460000D /* bnez $v1, .L001AAE78 */
    nop
    la $v0, D_0113683C
    addu $v1, $v0, $a0
    la $v0, D_0113683C
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lw $a0, 0x0($v1)
    addiu $a1, $v0, 0x10
    addiu $a2, $sp, 0x1F8
    jal sh2shd_renew_outdoor_man
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x4
    .word 0x1460FF90 /* bnez $v1, .L001AACC8 */
    nop
    nop
    .word 0x3C010113 /* lui $at, %hi(D_011367EE) */
    .word 0x842367EE /* lh $v1, %lo(D_011367EE)($at) */
    .word V2001(0x1860009B, 0x18600097) /* blez $v1, .L001AB108 */
    nop
    .word 0x3C020113 /* lui $v0, %hi(D_011369D0) */
    .word 0x244469D0 /* addiu $a0, $v0, %lo(D_011369D0) */
    paddub $a1, $s5, $zero
    addiu $a2, $sp, 0x90
    paddub $a3, $zero, $zero
    jal shadow_set_micro_params
    nop
    .word 0x3C010113 /* lui $at, %hi(D_011367F0) */
    .word 0x842367F0 /* lh $v1, %lo(D_011367F0)($at) */
    .word V2001(0x18600090, 0x1860008C) /* blez $v1, .L001AB108 */
    nop
    paddub $s0, $zero, $zero
    .word V2001(0x10000089, 0x10000085) /* b .L001AB0F8 */
    nop
    sll $a1, $s0, 2
    la $v1, D_011367FC
    addu $v1, $v1, $a1
    lw $v1, 0x0($v1)
    .word V2001(0x10600080, 0x1060007C) /* beqz $v1, .L001AB0F0 */
    nop
    la $v1, D_011367FC
    addu $v1, $v1, $a1
    lw $v1, 0x0($v1)
    lh $a0, 0xC($v1)
    addiu $v1, $zero, 0x5
    .word V2001(0x14830078, 0x14830074) /* bne $a0, $v1, .L001AB0F0 */
    nop
    .word 0x1220000B /* beqz $s1, .L001AAF44 */
    nop
    la $v0, D_011367FC
    addu $v0, $v0, $a1
    addiu $a0, $sp, 0x1F8
    lw $a1, 0x0($v0)
    paddub $a2, $s1, $zero
    jal func_00271EC0
    nop
    .word V2001(0x1000005E, 0x1000005A) /* b .L001AB0B8 */
    nop
    addiu $v0, $zero, 0x3E7
    sh $v0, 0x1FA($sp)
    la $v0, D_011367FC
    addu $v0, $v0, $a1
    addiu $a0, $sp, 0x1F8
    lw $a1, 0x0($v0)
    paddub $a2, $s4, $zero
    paddub $a3, $s3, $zero
    jal func_00271550
    nop
    sll $v0, $s0, 2
    la $v1, D_011367FC
    addu $v1, $v1, $v0
    lw $v1, 0x0($v1)
    lwc1 $f0, 0x38($v1)
    swc1 $f0, 0x1FC($sp)
    la $v1, D_011367FC
    addu $v1, $v1, $v0
    lw $v1, 0x0($v1)
    lw $v1, 0x0($v1)
    lwc1 $f0, 0x20($v1)
    swc1 $f0, 0x120($sp)
    la $v1, D_011367FC
    addu $v1, $v1, $v0
    lw $v1, 0x0($v1)
    lw $v1, 0x0($v1)
    lwc1 $f0, 0x24($v1)
    swc1 $f0, 0x124($sp)
    la $v1, D_011367FC
    addu $v1, $v1, $v0
    lw $v1, 0x0($v1)
    lw $v1, 0x0($v1)
    lwc1 $f0, 0x28($v1)
    swc1 $f0, 0x128($sp)
    lui $v1, (0x3F800000 >> 16)
    sw $v1, 0x12C($sp)
    la $v1, D_011367FC
    addu $v0, $v1, $v0
    lw $v0, 0x0($v0)
    addiu $a0, $v0, 0x10
    addiu $v1, $sp, 0x110
    addiu $v0, $sp, 0x120
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lwc1 $f12, 0x0($v1)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x4($v1)
    mov.s $f10, $f9
    mula.s $f12, $f8
    lwc1 $f12, 0x8($v1)
    lwc1 $f8, 0x8($v1)
    madda.s $f9, $f10
    madd.s $f12, $f12, $f8
    jal func_002A4EF0
    nop
    lui $v0, (0x3E99999A >> 16)
    ori $v0, $v0, (0x3E99999A & 0xFFFF)
    mtc1 $v0, $f1
    nop
    mul.s $f12, $f1, $f0
    addiu $v0, $zero, 0x9
    .word 0x16820005 /* bne $s4, $v0, .L001AB070 */
    nop
    addiu $v0, $zero, 0x1E
    .word V2001(0x1262000E, 0x1262000A) /* beq $s3, $v0, .L001AB0A0 */
    nop
    nop
#ifndef VERSION_2001
    addiu $v0, $zero, 0x10
    .word 0x1282000A /* beq $s4, $v0, .L001AB0A0 */
    nop
#endif
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    lwc1 $f0, 0x14($v0)
    sub.s $f0, $f0, $f12
    swc1 $f0, 0x14($v0)
#ifndef VERSION_2001
    nop
#endif
    lui $v0, (0x3F99999A >> 16)
    ori $v0, $v0, (0x3F99999A & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0x1FC($sp)
    mul.s $f0, $f0, $f1
    swc1 $f0, 0x1FC($sp)
    sll $a0, $s0, 2
    la $v0, D_011367FC
    addu $v1, $v0, $a0
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lw $a0, 0x0($v1)
    addiu $a1, $v0, 0x10
    lwc1 $f12, 0x1FC($sp)
    addiu $a2, $sp, 0x1F8
    jal sh2shd_renew_char_man
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x10
    .word V2001(0x1460FF76, 0x1460FF7A) /* bnez $v1, .L001AAED8 */
    nop
    nop
    .word 0x3C010113 /* lui $at, %hi(D_011367E8) */
    .word 0x842367E8 /* lh $v1, %lo(D_011367E8)($at) */
    .word 0x186000EF /* blez $v1, .L001AB4D0 */
    nop
    paddub $s0, $zero, $zero
    .word 0x100000AE /* b .L001AB3D8 */
    nop
    sll $a0, $s0, 2
    la $v1, D_011367FC
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    .word 0x106000A5 /* beqz $v1, .L001AB3D0 */
    nop
    la $v1, D_011367FC
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    lhu $v1, 0x4($v1)
    slti $v1, $v1, 0x100
    .word 0x1460009D /* bnez $v1, .L001AB3D0 */
    nop
    la $v1, D_011367FC
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    lhu $v1, 0x4($v1)
    slti $at, $v1, 0x104
    .word 0x10200095 /* beqz $at, .L001AB3D0 */
    nop
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lhu $a0, 0xC($v0)
    jal check_self_para
    nop
    .word 0x1040008C /* beqz $v0, .L001AB3D0 */
    nop
    sll $a0, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v1, 0x0($v0)
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lhu $t0, 0x6($v0)
    addiu $a0, $sp, 0x130
    addiu $a1, $sp, 0x140
    addiu $a2, $sp, 0x204
    lhu $a3, 0x4($v1)
    jal shCharacterGetGroundInfoForShadow
    nop
    lui $v0, (0x42C80000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x204($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x134($sp)
    sw $zero, 0x140($sp)
    lui $v0, (0xBF800000 >> 16)
    sw $v0, 0x144($sp)
    sw $zero, 0x148($sp)
    addiu $a0, $sp, 0x150
    addiu $a1, $sp, 0x130
    addiu $a2, $sp, 0x140
    jal sh2shd_make_stencil_drop_shadow_plane
    nop
    sll $a0, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lhu $v0, 0x4($v0)
    slti $v0, $v0, 0x100
    .word 0x14400021 /* bnez $v0, .L001AB2C0 */
    nop
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lhu $v0, 0x4($v0)
    slti $at, $v0, 0x104
    .word 0x10200019 /* beqz $at, .L001AB2C0 */
    nop
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v1, 0x0($v0)
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    addiu $a0, $sp, 0x160
    lhu $a1, 0x4($v1)
    lh $a2, 0x6($v0)
    .word 0x3C020113 /* lui $v0, %hi(D_01136660) */
    .word 0x24476660 /* addiu $a3, $v0, %lo(D_01136660) */
    addiu $t0, $sp, 0x130
    lwc1 $f12, 0x204($sp)
    jal sh2shd_calc_light_position_for_self
    nop
    .word 0x3C020113 /* lui $v0, %hi(D_01136600) */
    .word 0x24436600 /* addiu $v1, $v0, %lo(D_01136600) */
    addiu $v0, $sp, 0x160
    lq $t7, 0x0($v0)
    sq $t7, 0x0($v1)
    .word 0x10000017 /* b .L001AB318 */
    nop
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    lhu $v0, 0x4($v0)
    slti $v0, $v0, 0x800
    .word 0x1440000E /* bnez $v0, .L001AB318 */
    nop
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    lhu $v0, 0x4($v0)
    slti $at, $v0, V2001(0x80B, 0x809)
    .word 0x10200006 /* beqz $at, .L001AB318 */
    nop
    addiu $v1, $sp, 0x160
    la $v0, D_01136600
    lq $t7, 0x0($v0)
    sq $t7, 0x0($v1)
    addiu $v1, $sp, 0x170
    addiu $v0, $sp, 0x160
    lq $t7, 0x0($v0)
    sq $t7, 0x0($v1)
    lwc1 $f1, 0x174($sp)
    mtc1 $zero, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010006 /* bc1t .L001AB358 */
    nop
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f1, $f0
    swc1 $f0, 0x174($sp)
    addiu $a0, $sp, 0x90
    addiu $a1, $sp, 0x170
    lwc1 $f12, 0x150($sp)
    lwc1 $f13, 0x154($sp)
    lwc1 $f14, 0x158($sp)
    paddub $a2, $zero, $zero
    jal func_002BE4A0
    nop
    .word 0x3C020113 /* lui $v0, %hi(D_01136BF0) */
    .word 0x24446BF0 /* addiu $a0, $v0, %lo(D_01136BF0) */
    paddub $a1, $s5, $zero
    addiu $a2, $sp, 0x90
    paddub $a3, $zero, $zero
    jal shadow_set_micro_params
    nop
    addiu $a1, $sp, 0x160
    addiu $v0, $sp, 0x130
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $a0, 0x0($v0)
    jal sh2shd_renew_char_man_parallel
    nop
    .word 0x10000007 /* b .L001AB3E8 */
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x10
    .word 0x1460FF51 /* bnez $v1, .L001AB124 */
    nop
    nop
    paddub $s0, $zero, $zero
    .word 0x10000034 /* b .L001AB4C0 */
    nop
    sll $v1, $s0, 2
    la $a0, D_011367FC
    addu $a0, $a0, $v1
    lw $a0, 0x0($a0)
    .word 0x1080002B /* beqz $a0, .L001AB4B8 */
    nop
    la $a0, D_011367FC
    addu $a0, $a0, $v1
    lw $a0, 0x0($a0)
    lhu $a0, 0x4($a0)
    slti $a0, $a0, 0x800
    .word 0x14800023 /* bnez $a0, .L001AB4B8 */
    nop
    la $a0, D_011367FC
    addu $a0, $a0, $v1
    lw $a0, 0x0($a0)
    lhu $a0, 0x4($a0)
    slti $at, $a0, V2001(0x80B, 0x809)
    .word 0x1020001B /* beqz $at, .L001AB4B8 */
    nop
    la $a0, D_011367FC
    addu $a0, $a0, $v1
    lw $a0, 0x0($a0)
    lh $a1, 0xC($a0)
    addiu $a0, $zero, 0x1
    .word 0x10A40009 /* beq $a1, $a0, .L001AB490 */
    nop
    la $a0, D_011367FC
    addu $v1, $a0, $v1
    lw $v1, 0x0($v1)
    lh $a0, 0xC($v1)
    addiu $v1, $zero, 0x3
    .word 0x14830011 /* bne $a0, $v1, .L001AB4D0 */
    nop
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $a0, 0x0($v0)
    addiu $a1, $sp, 0x160
    jal sh2shd_renew_char_man_parallel
    nop
    .word 0x10000007 /* b .L001AB4D0 */
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x10
    .word 0x1460FFCB /* bnez $v1, .L001AB3F4 */
    nop
    nop
    .word 0x3C010113 /* lui $at, %hi(D_011367EA) */
    .word 0x842367EA /* lh $v1, %lo(D_011367EA)($at) */
    .word 0x18600083 /* blez $v1, .L001AB6E8 */
    nop
    paddub $s2, $zero, $zero
    paddub $s0, $zero, $zero
    .word 0x1000007B /* b .L001AB6D8 */
    nop
    sll $a0, $s0, 2
    la $v1, D_011367FC
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    .word 0x10600072 /* beqz $v1, .L001AB6D0 */
    nop
    .word 0x16400054 /* bnez $s2, .L001AB660 */
    nop
    addiu $a0, $sp, 0x208
    addiu $a1, $sp, 0x20C
    jal get_map_id
    nop
    addiu $s2, $s2, 0x1
    sll $v1, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $v0, $v0, 0x20
    addiu $a1, $sp, 0x190
#else
    addiu $a1, $sp, 0x190
#endif
    lq $t7, V2001A(0x0, 0x20)($v0)
    sq $t7, 0x0($a1)
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f0
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a1)
    addiu $v0, $zero, 0x51
    .word 0x1622000D /* bne $s1, $v0, .L001AB5A4 */
    nop
#ifndef VERSION_2001
    mtc1 $zero, $f12
#else
    mtc1 $zero, $f14
    nop
    .word 0x46007306 /* mov.s $f12,$f14 */
#endif
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f13
#ifndef VERSION_2001
    nop
    mov.s $f14, $f12
#endif
    addiu $a0, $sp, 0x90
    paddub $a2, $zero, $zero
    jal func_002BE4A0
    nop
    .word 0x1000000A /* b .L001AB5C8 */
    nop
    mtc1 $zero, $f12
    lui $v0, (0x42C80000 >> 16)
    mtc1 $v0, $f13
    nop
    mov.s $f14, $f12
    addiu $a0, $sp, 0x90
    paddub $a2, $zero, $zero
    jal func_002BE4A0
    nop
    sll $a0, $s0, 2
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v1, 0x0($v0)
    la $v0, D_011367FC
    addu $v0, $v0, $a0
    lw $v0, 0x0($v0)
    lhu $a2, 0x6($v0)
    addiu $a0, $sp, 0x1A0
    lhu $a1, 0x4($v1)
    paddub $a3, $zero, $zero
    jal shCharacterGetPartsMatrixForShadow
    nop
    addiu $a0, $sp, 0x180
    addiu $v1, $sp, 0x190
    lui $v0, (0x461C4000 >> 16)
    ori $v0, $v0, (0x461C4000 & 0xFFFF)
    mtc1 $v0, $f0
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    addiu $v0, $sp, 0x1D0
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    .word 0x3C020113 /* lui $v0, %hi(D_01136E10) */
    .word 0x24446E10 /* addiu $a0, $v0, %lo(D_01136E10) */
    paddub $a1, $s5, $zero
    addiu $a2, $sp, 0x90
    paddub $a3, $zero, $zero
    jal shadow_set_micro_params
    nop
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    nop
    sll $a1, $s0, 2
#else
    sll $a1, $s0, 2
#endif
    la $v1, D_011367FC
    addu $v1, $v1, $a1
    lw $v1, 0x0($v1)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $a0, $v1, 0x10
    addiu $v1, $sp, 0x180
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a0)
#elif defined(VERSION_PAL)
    addiu $a0, $sp, 0x180
    lq $t7, 0x0($a0)
    .word 0x7C6F0010 /* sq %lo(D_01132010) */
#else
    addiu $a0, $sp, 0x180
    lq $t7, 0x0($a0)
#ifdef VERSION_SAIGO
    sq $t7, 0x10($v1)
#else
    .word 0x7C6F0010 /* sq %lo(D_01138D10) */
#endif
#endif
    la $v1, D_011367FC
    addu $v1, $v1, $a1
    lw $v1, 0x0($v1)
    lh $a0, 0xC($v1)
    addiu $v1, $zero, 0x4
    .word V2001A(0x1483000C, 0x1483000D) /* bne $a0, $v1, .L001AB6D0 */
    nop
    la $v0, D_011367FC
    addu $v1, $v0, $a1
    la $v0, D_011367FC
    addu $v0, $v0, $a1
    lw $v0, 0x0($v0)
    lw $a0, 0x0($v1)
    addiu $a1, $v0, 0x10
    jal sh2shd_renew_char_man_parallel
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    nop
#endif
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x10
    .word 0x1460FF84 /* bnez $v1, .L001AB4F0 */
    nop
    nop
    .word 0x3C010113 /* lui $at, %hi(D_011367EC) */
    .word 0x842367EC /* lh $v1, %lo(D_011367EC)($at) */
    .word 0x1860007D /* blez $v1, .L001AB8E8 */
    nop
    paddub $s1, $zero, $zero
    paddub $s0, $zero, $zero
    .word 0x10000075 /* b .L001AB8D8 */
    nop
    sll $v1, $s0, 2
    la $a0, D_0113683C
    addu $a0, $a0, $v1
    lw $a0, 0x0($a0)
    .word 0x1080006C /* beqz $a0, .L001AB8D0 */
    nop
    la $a0, D_0113683C
    addu $a0, $a0, $v1
    lw $a0, 0x0($a0)
    lh $a1, 0x6($a0)
    addiu $a0, $zero, 0x4
    .word 0x14A40064 /* bne $a1, $a0, .L001AB8D0 */
    nop
    .word 0x16200044 /* bnez $s1, .L001AB858 */
    nop
    addiu $s1, $s1, 0x1
    la $v0, D_0113683C
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $v0, $v0, 0x20
    addiu $a1, $sp, 0x1E0
#else
    addiu $a1, $sp, 0x1E0
#endif
    lq $t7, V2001A(0x0, 0x20)($v0)
    sq $t7, 0x0($a1)
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f0
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a1)
    la $v0, D_0113683C
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    addiu $a0, $v0, 0x10
    lui $v0, (0x461C4000 >> 16)
    ori $v0, $v0, (0x461C4000 & 0xFFFF)
    mtc1 $v0, $f0
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    la $v0, D_0113683C
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    lw $v0, 0x44($v0)
    addiu $a2, $v0, 0x30
    la $v0, D_0113683C
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    addiu $a0, $v0, 0x10
    la $v0, D_0113683C
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    addiu $v0, $v0, 0x10
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($a2)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    mtc1 $zero, $f12
#ifdef VERSION_SAIGO
    nop
    .word 0x46006386 /* mov.s $f14,$f12 */
#endif
    lui $v0, (0x3C23D70A >> 16)
    ori $v0, $v0, (0x3C23D70A & 0xFFFF)
    mtc1 $v0, $f13
#ifndef VERSION_SAIGO
    nop
    mov.s $f14, $f12
#endif
    addiu $a0, $sp, 0x90
    paddub $a2, $zero, $zero
    jal func_002BE4A0
    nop
    .word 0x3C020113 /* lui $v0, %hi(D_01137030) */
    .word 0x24447030 /* addiu $a0, $v0, %lo(D_01137030) */
    paddub $a1, $s5, $zero
    addiu $a2, $sp, 0x90
    paddub $a3, $zero, $zero
    jal shadow_set_micro_params
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    nop
    nop
    sll $v1, $s0, 2
#else
    nop
    sll $v1, $s0, 2
#endif
    la $v0, D_0113683C
    addu $v0, $v0, $v1
    addiu $a0, $sp, 0x1F8
    lw $a1, 0x0($v0)
    jal func_00270D40
    nop
    sll $a1, $s0, 2
    la $v1, D_0113683C
    addu $v1, $v1, $a1
    lw $v1, 0x0($v1)
    lh $a0, 0x6($v1)
    addiu $v1, $zero, 0x4
    .word 0x1483000E /* bne $a0, $v1, .L001AB8D0 */
    nop
    la $v0, D_0113683C
    addu $v1, $v0, $a1
    la $v0, D_0113683C
    addu $v0, $v0, $a1
    lw $v0, 0x0($v0)
    lw $a0, 0x0($v1)
    addiu $a1, $v0, 0x10
    addiu $a2, $sp, 0x1F8
    jal sh2shd_renew_outdoor_man_for_parallel
    nop
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x4
    .word 0x1460FF8A /* bnez $v1, .L001AB708 */
    nop
    nop
    .word 0x3C010113 /* lui $at, %hi(D_011367E2) */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x8025DAE1 /* lb %lo(D_011367E1) */
#else
    .word 0x842567E2 /* lh $a1, %lo(D_011367E2)($at) */
#endif
    addiu $a0, $zero, 0x1
    .word 0x14A40007 /* bne $a1, $a0, .L001AB914 */
    nop
    paddub $a0, $zero, $zero
    paddub $a1, $zero, $zero
    jal func_0017C830
    nop
    .word 0x10000007 /* b .L001AB92C */
    nop
    addiu $v1, $zero, 0x2
    .word 0x14A30004 /* bne $a1, $v1, .L001AB92C */
    nop
    paddub $a1, $zero, $zero
    jal func_0017C830
    nop
    lq $ra, 0x80($sp)
    lq $s6, 0x70($sp)
    lq $s5, 0x60($sp)
    lq $s4, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x210
    jr $ra
    nop
}
