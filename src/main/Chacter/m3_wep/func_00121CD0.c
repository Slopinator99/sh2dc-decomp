/* CFLAGS: -O0 */
#include "version.h"
/* shGetJamesWeaponPos (src/Chacter/m3_wep.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shCharacterGetSubCharacter(void);
void func_00279C70(void);
void func_002BDB88(void);
void func_002BDE38(void);
asm void shGetJamesWeaponPos(void) {
    addiu $sp, $sp, V2001(-432, -400)
    sq $ra, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s3, $a0, $zero
    paddub $s2, $a1, $zero
    paddub $s1, $a2, $zero
    .word 0x3C02002D /* lui $v0, %hi(D_002D24C0) */
    .word 0x244524C0 /* addiu $a1, $v0, %lo(D_002D24C0) */
    addiu $a0, $sp, 0x100
    addiu $v1, $zero, V2001(0xB, 0x9)
    lq $v0, 0x0($a1)
    addiu $a1, $a1, 0x10
    addiu $v1, $v1, -1
    sq $v0, 0x0($a0)
    addiu $a0, $a0, 0x10
    .word 0x1C60FFFA /* bgtz $v1, .L00121D04 */
    nop
    jal func_00279C70
    nop
    andi $v0, $v0, 0xFF
    addiu $v0, $v0, 0x800
    andi $a0, $v0, 0xFFFF
    addiu $a1, $zero, -1
    jal shCharacterGetSubCharacter
    nop
    .word V2001A(0x10400099, 0x10400096) /* beqz $v0, .L00121FA8 */
    nop
    addiu $a3, $v0, 0x60
    addiu $a2, $sp, 0x80
    addiu $a1, $zero, 0x8
    lw $a0, 0x0($a3)
    lw $v1, 0x4($a3)
    addiu $a3, $a3, 0x8
    addiu $a1, $a1, -1
    sw $a0, 0x0($a2)
    sw $v1, 0x4($a2)
    addiu $a2, $a2, 0x8
    .word 0x1CA0FFF8 /* bgtz $a1, .L00121D54 */
    nop
    lw $s0, 0xA0($v0)
    addiu $v0, $zero, 0x1
    .word V2001A(0x12220017, 0x12220016) /* beq $s1, $v0, .L00121DE0 */
    nop
    .word 0x12200003 /* beqz $s1, .L00121D98 */
    nop
    .word V2001A(0x10000025, 0x10000023) /* b .L00121E28 */
    nop
    addiu $a2, $s0, 0x10
    addiu $a1, $sp, 0xC0
    addiu $a0, $zero, 0x8
    lw $v1, 0x0($a2)
    lw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    addiu $a0, $a0, -1
    sw $v1, 0x0($a1)
    sw $v0, 0x4($a1)
    addiu $a1, $a1, 0x8
    .word 0x1C80FFF8 /* bgtz $a0, .L00121DA4 */
    nop
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $v1, $sp, 0x50
    addiu $v0, $s0, 0x40
    lq $t7, 0x0($v0)
    sq $t7, 0x0($v1)
#else
    addiu $v0, $sp, 0x50
    lq $t7, 0x40($s0)
    sq $t7, 0x0($v0)
#endif
    .word V2001A(0x10000013, 0x10000012) /* b .L00121E28 */
    nop
    lw $v0, 0x0($s0)
    addiu $a2, $v0, 0x10
    addiu $a1, $sp, 0xC0
    addiu $a0, $zero, 0x8
    lw $v1, 0x0($a2)
    lw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    addiu $a0, $a0, -1
    sw $v1, 0x0($a1)
    sw $v0, 0x4($a1)
    addiu $a1, $a1, 0x8
    .word 0x1C80FFF8 /* bgtz $a0, .L00121DF0 */
    nop
    lw $v0, 0x0($s0)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $v1, $v0, 0x40
    addiu $v0, $sp, 0x50
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
#else
    addiu $v1, $sp, 0x50
    lq $t7, 0x40($v0)
    sq $t7, 0x0($v1)
#endif
    sw $zero, 0xF8($sp)
    sw $zero, 0xF4($sp)
    sw $zero, 0xF0($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xFC($sp)
    addiu $a1, $sp, 0x80
    addiu $a0, $sp, 0x50
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    addiu $v0, $sp, 0x50
    lq $t7, 0x0($v0)
    sq $t7, 0x0($s3)
    addiu $v0, $zero, 0x1
    .word V2001A(0x1222001E, 0x1222001D) /* beq $s1, $v0, .L00121EDC */
    nop
    .word 0x12200003 /* beqz $s1, .L00121E78 */
    nop
    .word V2001A(0x10000039, 0x10000038) /* b .L00121F58 */
    nop
    lw $v0, 0x0($s0)
    addiu $a2, $v0, 0x10
    addiu $a1, $sp, 0xC0
    addiu $a0, $zero, 0x8
    lw $v1, 0x0($a2)
    lw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    addiu $a0, $a0, -1
    sw $v1, 0x0($a1)
    sw $v0, 0x4($a1)
    addiu $a1, $a1, 0x8
    .word 0x1C80FFF8 /* bgtz $a0, .L00121E88 */
    nop
    lw $v0, 0x0($s0)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $v1, $v0, 0x40
    addiu $v0, $sp, 0x60
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
#else
    addiu $v1, $sp, 0x60
    lq $t7, 0x40($v0)
    sq $t7, 0x0($v1)
#endif
    sw $zero, 0xF8($sp)
    sw $zero, 0xF4($sp)
    sw $zero, 0xF0($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xFC($sp)
    .word 0x10000020 /* b .L00121F58 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FFCAC) */
    .word 0x9022FCAC /* lbu $v0, %lo(D_003FFCAC)($at) */
    sll $v0, $v0, 4
    addu $v0, $v0, $sp
    addiu $a0, $sp, 0x60
    addiu $a1, $v0, 0x100
    jal func_002BDE38
    nop
    addiu $a1, $sp, 0xC0
    addiu $a0, $sp, 0x60
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    lw $v0, 0x0($s0)
    lwc1 $f1, 0x40($v0)
    lwc1 $f0, 0x60($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x60($sp)
    lw $v0, 0x0($s0)
    lwc1 $f1, 0x44($v0)
    lwc1 $f0, 0x64($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x64($sp)
    lw $v0, 0x0($s0)
    lwc1 $f1, 0x48($v0)
    lwc1 $f0, 0x68($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x68($sp)
    lw $v0, 0x0($s0)
    lwc1 $f0, 0x4C($v0)
    swc1 $f0, 0x6C($sp)
    addiu $a1, $sp, 0x80
    addiu $a0, $sp, 0x60
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    addiu $a1, $sp, 0x70
    addiu $a0, $sp, 0x60
    addiu $v1, $sp, 0x50
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lqc2 $vf4, 0x0($a1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($s2)
    lq $ra, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, V2001(0x1B0, 0x190)
    jr $ra
    nop
}
