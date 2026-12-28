/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* vbGetLw (src/view/vb_main.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char VbCoordinateStack[];
void shMulMatrix(void);
asm void vbGetLw(void) {
    addiu $sp, $sp, -144
    sq $ra, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s3, $a1, $zero
    .word 0x3C01010F /* lui $at, %hi(D_010F6C40) */
    .word 0xAC206C40 /* sw $zero, %lo(D_010F6C40)($at) */
    paddub $s2, $a0, $zero
    .word 0x3C01010F /* lui $at, %hi(D_010F6C40) */
    .word 0x8C236C40 /* lw $v1, %lo(D_010F6C40)($at) */
    sll $a0, $v1, 2
    la $v1, VbCoordinateStack
    addu $v1, $v1, $a0
    sw $s2, 0x0($v1)
    .word 0x3C01010F /* lui $at, %hi(D_010F6C40) */
    .word 0x8C236C40 /* lw $v1, %lo(D_010F6C40)($at) */
    addiu $v1, $v1, 0x1
    .word 0x3C01010F /* lui $at, %hi(D_010F6C40) */
    .word 0xAC236C40 /* sw $v1, %lo(D_010F6C40)($at) */
    lw $s2, 0x94($s2)
    .word 0x1640FFF2 /* bnez $s2, .L0019C3C8 */
    nop
    addiu $v1, $sp, 0x50
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v1)
    sqc2 $vf4, 0x20($v1)
    sqc2 $vf5, 0x10($v1)
    sqc2 $vf6, 0x0($v1)
    paddub $s1, $zero, $zero
    paddub $s0, $zero, $zero
    .word V2001(0x10000032, 0x10000030) /* b .L0019C500 */
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F6C40) */
    .word 0x8C236C40 /* lw $v1, %lo(D_010F6C40)($at) */
    addiu $v1, $v1, -1
    .word 0x3C01010F /* lui $at, %hi(D_010F6C40) */
    .word 0xAC236C40 /* sw $v1, %lo(D_010F6C40)($at) */
    .word 0x3C01010F /* lui $at, %hi(D_010F6C40) */
    .word 0x8C236C40 /* lw $v1, %lo(D_010F6C40)($at) */
    sll $a0, $v1, 2
    la $v1, VbCoordinateStack
    addu $v1, $v1, $a0
    lw $s2, 0x0($v1)
    lw $v1, 0x0($s2)
    .word V2001(0x1473000F, 0x1473000E) /* bne $v1, $s3, .L0019C4B0 */
    nop
    .word V2001(0x1600000D, 0x1600000C) /* bnez $s0, .L0019C4B0 */
    nop
#ifndef VERSION_2001
    addiu $a0, $s2, 0xB0
    addiu $v1, $sp, 0x50
    lq $t6, 0x0($a0)
    lq $t7, 0x10($a0)
#else
    addiu $v1, $sp, 0x50
    lq $t6, 0xB0($s2)
    lq $t7, 0xC0($s2)
#endif
    sq $t6, 0x0($v1)
    sq $t7, 0x10($v1)
#ifndef VERSION_2001
    lq $t6, 0x20($a0)
    lq $t7, 0x30($a0)
#else
    lq $t6, 0xD0($s2)
    lq $t7, 0xE0($s2)
#endif
    sq $t6, 0x20($v1)
    sq $t7, 0x30($v1)
    .word V2001(0x10000013, 0x10000012) /* b .L0019C4F8 */
    nop
    addiu $s0, $zero, 0x1
    addiu $a0, $s2, 0xB0
    addiu $a1, $sp, 0x50
    addiu $a2, $s2, 0x10
    jal shMulMatrix
    nop
#ifndef VERSION_2001
    addiu $a0, $s2, 0xB0
#endif
    addiu $v1, $sp, 0x50
#ifndef VERSION_2001
    lq $t6, 0x0($a0)
    lq $t7, 0x10($a0)
#else
    lq $t6, 0xB0($s2)
    lq $t7, 0xC0($s2)
#endif
    sq $t6, 0x0($v1)
    sq $t7, 0x10($v1)
#ifndef VERSION_2001
    lq $t6, 0x20($a0)
    lq $t7, 0x30($a0)
#else
    lq $t6, 0xD0($s2)
    lq $t7, 0xE0($s2)
#endif
    sq $t6, 0x20($v1)
    sq $t7, 0x30($v1)
    sw $s3, 0x0($s2)
    nop
    addiu $s1, $s1, 0x1
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F6C40) */
    .word 0x8C236C40 /* lw $v1, %lo(D_010F6C40)($at) */
    .word V2001(0x1460FFCC, 0x1460FFCE) /* bnez $v1, .L0019C43C */
    nop
    lq $ra, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x90
    jr $ra
    nop
}
