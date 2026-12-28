/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* enEfctMoveSpray (src/Enemy/en_effect.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shTSKDelTask(void);
void shGetDF(void);
void shGetDT(void);
void func_002C1C60(void);
asm void enEfctMoveSpray(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    lw $a2, 0x14($a0)
    addiu $v1, $zero, 0x2
    .word V2001(0x10C30083, 0x10C3007E) /* beq $a2, $v1, .L00154A4C */
    nop
    addiu $v1, $zero, 0x1
    .word V2001(0x10C3003F, 0x10C3003B) /* beq $a2, $v1, .L00154948 */
    nop
    .word 0x10C00003 /* beqz $a2, .L00154860 */
    nop
    .word V2001(0x100000C2, 0x100000BD) /* b .L00154B64 */
    nop
#ifndef VERSION_2001
    lw $v0, 0x48($s0)
    nop
    mtc1 $v0, $f1
#else
    lwc1 $f1, 0x48($s0)
#endif
    cvt.s.w $f1, $f1
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f2, $f0, $f1
#ifndef VERSION_2001
    lw $v0, 0x18($s0)
    nop
    mtc1 $v0, $f0
#else
    lwc1 $f0, 0x18($s0)
#endif
    cvt.s.w $f0, $f0
    mul.s $f20, $f2, $f0
    lui $v0, (0x3E99999A >> 16)
    ori $v0, $v0, (0x3E99999A & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0x58($s0)
    mul.s $f0, $f1, $f0
    mul.s $f0, $f0, $f2
    addiu $v1, $sp, 0x30
    addiu $v0, $s0, 0x30
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    addiu $v0, $s0, 0x20
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    lui $v0, (0x42000000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f12, $f0, $f20
    jal func_002C1C60
    nop
    sw $v0, 0x50($s0)
    lui $v0, (0x3E4CCCCD >> 16)
    ori $v0, $v0, (0x3E4CCCCD & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f20
    swc1 $f0, 0x54($s0)
    jal shGetDF
    nop
    lw $v1, 0x18($s0)
    addu $a0, $v1, $v0
    sw $a0, 0x18($s0)
    lw $v1, 0x48($s0)
    slt $v1, $a0, $v1
    .word V2001(0x1460008D, 0x1460008C) /* bnez $v1, .L00154B64 */
    nop
    lw $v1, 0x14($s0)
    addiu $v1, $v1, 0x1
    sw $v1, 0x14($s0)
    .word V2001(0x10000088, 0x10000087) /* b .L00154B64 */
    nop
#ifndef VERSION_2001
    lw $v0, 0x4C($s0)
    nop
    mtc1 $v0, $f1
#else
    lwc1 $f1, 0x4C($s0)
#endif
    cvt.s.w $f1, $f1
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f2, $f0, $f1
    lw $v1, 0x18($s0)
    lw $v0, 0x48($s0)
    subu $v0, $v1, $v0
    mtc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    cvt.s.w $f0, $f0
    mul.s $f20, $f2, $f0
    lui $v0, (0x3E99999A >> 16)
    ori $v0, $v0, (0x3E99999A & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0x58($s0)
    mul.s $f0, $f1, $f0
    mul.s $f0, $f0, $f2
    addiu $v1, $sp, 0x30
    addiu $v0, $s0, 0x30
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    jal shGetDT
    nop
    lui $v0, (0x42C80000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x34($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x34($sp)
    addiu $v1, $s0, 0x20
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    addiu $v0, $zero, 0x20
    sw $v0, 0x50($s0)
    lui $v0, (0x3E4CCCCD >> 16)
    ori $v0, $v0, (0x3E4CCCCD & 0xFFFF)
    mtc1 $v0, $f1
    nop
    mul.s $f0, $f1, $f20
    add.s $f0, $f1, $f0
    swc1 $f0, 0x54($s0)
    jal shGetDF
    nop
    lw $v1, 0x18($s0)
    addu $a0, $v1, $v0
    sw $a0, 0x18($s0)
    lw $v1, 0x44($s0)
    slt $v1, $a0, $v1
    .word 0x1460004C /* bnez $v1, .L00154B64 */
    nop
    lw $v1, 0x14($s0)
    addiu $v1, $v1, 0x1
    sw $v1, 0x14($s0)
    .word 0x10000047 /* b .L00154B64 */
    nop
#ifndef VERSION_2001
    lw $v1, 0x44($s0)
    nop
    mtc1 $v1, $f1
#else
    lwc1 $f1, 0x44($s0)
#endif
    cvt.s.w $f1, $f1
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f2, $f0, $f1
#ifndef VERSION_2001
    lw $v0, 0x18($s0)
    subu $v0, $v0, $v1
#else
    lw $v1, 0x18($s0)
    lw $v0, 0x44($s0)
    subu $v0, $v1, $v0
#endif
    mtc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    cvt.s.w $f0, $f0
    mul.s $f20, $f2, $f0
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x58($s0)
    mul.s $f0, $f1, $f0
    mul.s $f0, $f0, $f2
    addiu $v1, $sp, 0x30
    addiu $v0, $s0, 0x30
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    jal shGetDT
    nop
    lui $v0, (0x42C80000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x34($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x34($sp)
    addiu $v1, $s0, 0x20
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lui $v0, (0x42000000 >> 16)
    mtc1 $v0, $f1
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f0, $f20
    mul.s $f12, $f1, $f0
    jal func_002C1C60
    nop
    sw $v0, 0x50($s0)
    lui $v0, (0x3ECCCCCD >> 16)
    ori $v0, $v0, (0x3ECCCCCD & 0xFFFF)
    mtc1 $v0, $f1
    nop
    mul.s $f0, $f1, $f20
    add.s $f0, $f1, $f0
    swc1 $f0, 0x54($s0)
    jal shGetDF
    nop
    lw $v1, 0x18($s0)
    addu $a0, $v1, $v0
    sw $a0, 0x18($s0)
    lw $v1, 0x44($s0)
    sll $v1, $v1, 1
    slt $v1, $a0, $v1
    .word 0x14600004 /* bnez $v1, .L00154B64 */
    nop
    paddub $a0, $s0, $zero
    jal shTSKDelTask
    nop
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
