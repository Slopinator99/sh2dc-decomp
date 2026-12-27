/* CFLAGS: -O0 */
#include "version.h"
/* shGetEnemyREDAttackPos (src/Chacter/m3_red.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D2460[];
void func_002BDB88(void);
asm void shGetEnemyREDAttackPos(void) {
    addiu $sp, $sp, -256
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s2, $a1, $zero
    paddub $s1, $a2, $zero
    la $v0, D_002D2460
    addiu $v1, $sp, 0xF0
    lq $v0, 0x0($v0)
    sq $v0, 0x0($v1)
    addiu $t0, $a0, 0x60
    addiu $a2, $sp, 0x70
    addiu $a1, $zero, 0x8
    lw $v1, 0x0($t0)
    lw $v0, 0x4($t0)
    addiu $t0, $t0, 0x8
    addiu $a1, $a1, -1
    sw $v1, 0x0($a2)
    sw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    .word 0x1CA0FFF8 /* bgtz $a1, .L0011E36C */
    nop
    lw $s0, 0xA0($a0)
    andi $v1, $a3, 0xFFFF
    addiu $v0, $zero, V2001(0x36, 0x30)
    .word 0x10620012 /* beq $v1, $v0, .L0011E3E8 */
    nop
    addiu $v0, $zero, V2001(0x35, 0x2F)
    .word 0x1062000F /* beq $v1, $v0, .L0011E3E8 */
    nop
    addiu $v0, $zero, V2001(0x34, 0x2E)
    .word 0x1062000C /* beq $v1, $v0, .L0011E3E8 */
    nop
    addiu $v0, $zero, V2001(0x33, 0x2D)
    .word 0x10620006 /* beq $v1, $v0, .L0011E3DC */
    nop
    addiu $v0, $zero, V2001(0x32, 0x2C)
    .word 0x10620003 /* beq $v1, $v0, .L0011E3DC */
    nop
    .word 0x10000005 /* b .L0011E3EC */
    nop
    addiu $a0, $zero, 0x24
    .word 0x10000002 /* b .L0011E3EC */
    nop
    addiu $a0, $zero, 0x19
    paddub $v1, $zero, $zero
    .word 0x10000003 /* b .L0011E400 */
    nop
    lw $s0, 0x0($s0)
    addiu $v1, $v1, 0x1
    slt $v0, $v1, $a0
    nop
    nop
    .word 0x1440FFFA /* bnez $v0, .L0011E3F8 */
    nop
    addiu $a2, $s0, 0x10
    addiu $a1, $sp, 0xB0
    addiu $a0, $zero, 0x8
    lw $v1, 0x0($a2)
    lw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    addiu $a0, $a0, -1
    sw $v1, 0x0($a1)
    sw $v0, 0x4($a1)
    addiu $a1, $a1, 0x8
    .word 0x1C80FFF8 /* bgtz $a0, .L0011E420 */
    nop
    lwc1 $f0, 0x40($s0)
    swc1 $f0, 0x40($sp)
    lwc1 $f0, 0x44($s0)
    swc1 $f0, 0x44($sp)
    lwc1 $f0, 0x48($s0)
    swc1 $f0, 0x48($sp)
    lwc1 $f0, 0x4C($s0)
    swc1 $f0, 0x4C($sp)
    sw $zero, 0xE0($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xEC($sp)
    addiu $a1, $sp, 0x70
    addiu $a0, $sp, 0x40
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    addiu $v0, $sp, 0x40
    lq $t7, 0x0($v0)
    sq $t7, 0x0($s2)
    addiu $a1, $sp, 0xB0
    addiu $a0, $sp, 0x50
    addiu $a2, $sp, 0xF0
    jal func_002BDB88
    nop
    lwc1 $f1, 0x40($s0)
    lwc1 $f0, 0x50($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x50($sp)
    lwc1 $f1, 0x44($s0)
    lwc1 $f0, 0x54($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x54($sp)
    lwc1 $f1, 0x48($s0)
    lwc1 $f0, 0x58($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x58($sp)
    lwc1 $f0, 0x4C($s0)
    swc1 $f0, 0x5C($sp)
    addiu $a1, $sp, 0x70
    addiu $a0, $sp, 0x50
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    lwc1 $f1, 0x50($sp)
    lwc1 $f0, 0x40($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x60($sp)
    lwc1 $f1, 0x54($sp)
    lwc1 $f0, 0x44($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x64($sp)
    lwc1 $f1, 0x58($sp)
    lwc1 $f0, 0x48($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x68($sp)
    sw $zero, 0x6C($sp)
    addiu $v1, $sp, 0x60
    lqc2 $vf4, 0x0($v1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($s1)
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x100
    jr $ra
    nop
}
