/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* enEDBGetNearMeat (src/Enemy/en_edb.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D2FB0[];
void func_00145A10(void);
void enCalcDirection(void);
void enCheckPath(void);
void enEDBSetMark(void);
void enEDBCheckMark(void);
void shSinCosV_Scale(void);
asm void enEDBGetNearMeat(void) {
    addiu $sp, $sp, -160
    sq $ra, 0x60($sp)
    sq $s4, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s4, $a0, $zero
    jal func_00145A10
    nop
    paddub $s3, $v0, $zero
    lui $v0, (0x7F7FFFFF >> 16)
    ori $v0, $v0, (0x7F7FFFFF & 0xFFFF)
    mtc1 $v0, $f20
    addiu $s2, $zero, -1
    paddub $s0, $zero, $zero
    .word V2001(0x10000048, 0x10000046) /* b .L00151388 */
    nop
    addiu $s1, $s0, 0x6
    paddub $a0, $s4, $zero
    paddub $a1, $s1, $zero
    jal enEDBCheckMark
    nop
    .word V2001(0x1440003F, 0x1440003D) /* bnez $v0, .L00151380 */
    nop
    addiu $a0, $sp, 0x70
    sll $v1, $s0, 6
    la $v0, D_002D2FB0
    addu $v0, $v0, $v1
#ifndef VERSION_2001
    addiu $v0, $v0, 0x30
#endif
    lq $t7, V2001(0x0, 0x30)($v0)
    sq $t7, 0x0($a0)
    paddub $a1, $s3, $zero
    jal enCalcDirection
    nop
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x90
    mov.s $f12, $f0
    jal shSinCosV_Scale
    nop
    addiu $a1, $sp, 0x70
    addiu $v0, $sp, 0x90
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s4)
    addiu $a2, $v0, 0x20
    paddub $a0, $s4, $zero
    jal enCheckPath
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
#ifndef VERSION_2001
    .word 0x4500001D /* bc1f .L00151380 */
#else
    .word 0x4500001C /* bc1f 0x158 */
#endif
    nop
    addiu $v1, $sp, 0x70
    lwc1 $f2, 0x0($v1)
    lwc1 $f8, 0x0($s3)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x8($s3)
    sub.s $f2, $f2, $f8
    sub.s $f9, $f9, $f10
    mula.s $f2, $f2
    madd.s $f2, $f9, $f9
    .word 0x46020084 /* c1 0x20084 */
    lui $v0, (0x44FA0000 >> 16)
    mtc1 $v0, $f1
    nop
    c.lt.s $f2, $f1
    nop
#ifndef VERSION_2001
    .word 0x4501000C /* bc1t .L00151380 */
#else
    .word 0x4501000B /* bc1t 0x158 */
#endif
    nop
    neg.s $f0, $f0
    c.lt.s $f0, $f20
    nop
#ifndef VERSION_2001
    .word 0x45000007 /* bc1f .L00151380 */
#else
    .word 0x45000006 /* bc1f 0x158 */
#endif
    nop
    mov.s $f20, $f0
    paddub $s2, $s1, $zero
    addiu $v0, $sp, 0x80
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
#ifndef VERSION_2001
    nop
#endif
    addiu $s0, $s0, 0x1
    nop
    slti $v0, $s0, 0xB
    .word V2001(0x1440FFB7, 0x1440FFB9) /* bnez $v0, .L0015126C */
    nop
    addiu $v0, $zero, -1
    .word V2001(0x12420009, 0x12420008) /* beq $s2, $v0, .L001513C0 */
    nop
#ifndef VERSION_2001
    addiu $v1, $s4, 0xC0
#endif
    addiu $v0, $sp, 0x80
    lq $t7, 0x0($v0)
#ifndef VERSION_2001
    sq $t7, 0x0($v1)
#else
    sq $t7, 0xC0($s4)
#endif
    paddub $a0, $s4, $zero
    paddub $a1, $s2, $zero
    jal enEDBSetMark
    nop
    paddub $v0, $s2, $zero
    lq $ra, 0x60($sp)
    lq $s4, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0xA0
    jr $ra
    nop
}
