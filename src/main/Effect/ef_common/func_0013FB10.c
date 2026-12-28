/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* EFCTTinyThreeDWork (src/Effect/ef_common.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shMulMatrix(void);
void func_002BDCD0(void);
void func_002BDE48(void);
void func_002C1CF0(void);
asm void EFCTTinyThreeDWork(void) {
    addiu $sp, $sp, -320
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    addiu $a0, $sp, 0xB0
    .word 0x3C02010F /* lui $v0, %hi(D_010F6CD0) */
    .word 0x24456CD0 /* addiu $a1, $v0, %lo(D_010F6CD0) */
    jal func_002BDE48
    nop
    sw $zero, 0xE8($sp)
    sw $zero, 0xE4($sp)
    sw $zero, 0xE0($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xEC($sp)
    addiu $a0, $sp, 0x30
    addiu $a1, $sp, 0xB0
    jal func_002BDCD0
    nop
    addiu $v1, $sp, 0x30
    addiu $v0, $s1, 0x40
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf4, 0x30($v1)
    lq $t7, 0x0($v1)
    lq $t6, 0x10($v1)
    sq $t7, 0x0($v1)
    vadd.xyz $vf4, $vf4, $vf5
    sq $t6, 0x10($v1)
    lq $t7, 0x20($v1)
    sq $t7, 0x20($v1)
    sqc2 $vf4, 0x30($v1)
    addiu $v0, $s1, 0x20
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf4, 0x30($v1)
    lq $t7, 0x0($v1)
    lq $t6, 0x10($v1)
    sq $t7, 0x0($v1)
    vadd.xyz $vf4, $vf4, $vf5
    sq $t6, 0x10($v1)
    lq $t7, 0x20($v1)
    sq $t7, 0x20($v1)
    sqc2 $vf4, 0x30($v1)
    addiu $a0, $sp, 0xF0
    .word 0x3C0200E8 /* lui $v0, %hi(D_00E82A20) */
    .word 0x24452A20 /* addiu $a1, $v0, %lo(D_00E82A20) */
    jal func_002BDE48
    nop
    addiu $a0, $sp, 0x70
    addiu $a1, $sp, 0xF0
    addiu $a2, $sp, 0x30
    jal shMulMatrix
    nop
    paddub $s0, $zero, $zero
    .word V2001(0x10000040, 0x1000003E) /* b .L0013FCE8 */
    nop
    sll $v0, $s0, 1
    addu $v0, $v0, $s0
    sll $v1, $v0, 5
    lw $v0, 0x54($s1)
    addu $a3, $v0, $v1
    addiu $a2, $sp, 0x130
    addiu $v0, $sp, 0x70
    lqc2 $vf4, 0x0($a3)
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf6, 0x10($v0)
    vmulax.xyzw $ACC, $vf5, $vf4x
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf5, 0x20($v0)
    lqc2 $vf6, 0x30($v0)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    vdiv $Q, $vf0w, $vf4w
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    cfc2.ni $t7, $vi22
    sqc2 $vf4, 0x0($a2)
    mtc1 $t7, $f0
    lw $v0, 0x54($s1)
    addu $v0, $v1, $v0
#ifndef VERSION_2001
    swc1 $f0, 0x48($v0)
    lwc1 $f0, 0x130($sp)
#else
    sw $t7, 0x48($v0)
    lw $a2, 0x130($sp)
#endif
    nop
#ifndef VERSION_2001
    mfc1 $a2, $f0
#endif
    qmtc2.ni $a2, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a2, $vf4
    lw $v0, 0x54($s1)
    addu $v0, $v1, $v0
    sw $a2, 0x20($v0)
#ifndef VERSION_2001
    lwc1 $f0, 0x134($sp)
#else
    lw $a2, 0x134($sp)
#endif
    nop
#ifndef VERSION_2001
    mfc1 $a2, $f0
#endif
    qmtc2.ni $a2, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a2, $vf4
    lw $v0, 0x54($s1)
    addu $v0, $v1, $v0
    sw $a2, 0x24($v0)
    lwc1 $f12, 0x138($sp)
    jal func_002C1CF0
    nop
    lw $a2, 0x54($s1)
    sll $v1, $s0, 1
    addu $v1, $v1, $s0
    sll $v1, $v1, 5
    addu $v1, $v1, $a2
    sw $v0, 0x28($v1)
    lwc1 $f12, 0x13C($sp)
    jal func_002C1CF0
    nop
    lw $a2, 0x54($s1)
    sll $v1, $s0, 1
    addu $v1, $v1, $s0
    sll $v1, $v1, 5
    addu $v1, $v1, $a2
    sw $v0, 0x2C($v1)
    addiu $s0, $s0, 0x1
    nop
    lhu $v1, 0x10($s1)
    slt $v1, $s0, $v1
    .word V2001(0x1460FFBE, 0x1460FFC0) /* bnez $v1, .L0013FBEC */
    nop
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x140
    jr $ra
    nop
}
