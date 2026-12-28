/* enSetInsect (src/Enemy/en_insect.c, beta debug symbols, align) */
#include "saigo_as_e01.h"
#include "jp_as_eu.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_0120E340[];
void func_001445C0(void);
void func_00144DA0(void);
void enSetSize(void);
void shRandI(void);
void shRandV_Scale(void);
void enINSGetSubCharacter(void);
asm void enSetInsect(void) {
    addiu $sp, $sp, -112
    .word 0x7FBF0050 /* sq $ra, 0x50($sp) */
    .word 0x7FB40040 /* sq $s4, 0x40($sp) */
    .word 0x7FB30030 /* sq $s3, 0x30($sp) */
    .word 0x7FB20020 /* sq $s2, 0x20($sp) */
    .word 0x7FB10010 /* sq $s1, 0x10($sp) */
    .word 0x7FB00000 /* sq $s0, 0x0($sp) */
    paddub $s3, $a0, $zero
    paddub $s2, $a1, $zero
    la $v1, D_0120E340
    .word V2001(0x7A6F0000, 0x788F0000) /* lq $t7, 0x0($s3) */
    .word 0x7C6F0000 /* sq $t7, 0x0($v1) */
    .word 0x3C010121 /* lui $at, %hi(D_0120E338) */
    .word 0xA020E338 /* sb $zero, %lo(D_0120E338)($at) */
    paddub $s1, $zero, $zero
    .word 0x10000059 /* b .L0026FB18 */
    nop
    addiu $a0, $zero, 0xF
    jal func_001445C0
    nop
    paddub $s0, $v0, $zero
    .word 0x10400056 /* beqz $v0, .L0026FB24 */
    nop
    paddub $a0, $s0, $zero
    jal enINSGetSubCharacter
    nop
    paddub $s4, $v0, $zero
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $sp, 0x60
    jal shRandV_Scale
    nop
    addiu $v1, $s4, 0x20
    addiu $v0, $sp, 0x60
    lqc2 $vf4, 0x0($s3)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
#ifndef VERSION_2001
    addiu $v0, $s4, 0xE0
#endif
    .word 0x7A6F0000 /* lq $t7, 0x0($s3) */
    .word V2001(0x7C4F0000, 0x7E8F00E0) /* sq $t7, 0x0($v0) */
    sw $s4, 0x20($s0)
    sw $zero, 0x170($s4)
    sb $zero, 0x4($s0)
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    nop
    mov.s $f13, $f12
    paddub $a0, $s0, $zero
    jal func_00144DA0
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0x1($s0)
    addiu $v0, $zero, 0x4
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    addiu $v0, $zero, 0xA
    sw $v0, 0x10($s0)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f12
    mtc1 $zero, $f13
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x46006BC6 /* mov.s $f15,$f13 */
    .word 0x46006B86 /* mov.s $f14,$f13 */
#else
    mov.s $f14, $f13
    mov.s $f15, $f13
#endif
    paddub $a0, $s0, $zero
    jal enSetSize
    nop
    jal shRandI
    nop
    sra $v1, $v0, 4
    addiu $v0, $zero, 0x2580
    .word 0x0062001A /* div $zero, $v1, $v0 */
    nop
    nop
    .word 0x00001010 /* mfhi $v0 */
    sw $v0, 0x14($s0)
    addiu $v0, $zero, 0x400
    sh $v0, 0xC($s0)
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f12
    addiu $a0, $s0, 0xC0
    jal shRandV_Scale
    nop
    lui $v0, (0x41490FDB >> 16)
    ori $v0, $v0, (0x41490FDB & 0xFFFF)
    mtc1 $v0, $f12
    addiu $a0, $s0, 0xD0
    jal shRandV_Scale
    nop
    lui $v0, (0x41C80000 >> 16)
    sw $v0, 0xF8($s0)
    jal shRandI
    nop
    paddub $s4, $v0, $zero
    jal shRandI
    nop
    xor $v1, $s4, $v0
    sw $v1, 0xB0($s0)
    .word V2001(0x16200003, 0x16200004) /* bnez $s1, .L0026FB10 */
    nop
    addiu $v1, $zero, 0x1
    sb $v1, 0x4($s0)
#ifdef VERSION_2001
    nop
#endif
    addiu $s1, $s1, 0x1
    nop
    slt $v1, $s1, $s2
    .word 0x1460FFA6 /* bnez $v1, .L0026F9B8 */
    nop
    .word 0x7BBF0050 /* lq $ra, 0x50($sp) */
    .word 0x7BB40040 /* lq $s4, 0x40($sp) */
    .word 0x7BB30030 /* lq $s3, 0x30($sp) */
    .word 0x7BB20020 /* lq $s2, 0x20($sp) */
    .word 0x7BB10010 /* lq $s1, 0x10($sp) */
    .word 0x7BB00000 /* lq $s0, 0x0($sp) */
    addiu $sp, $sp, 0x70
    jr $ra
    nop
}
