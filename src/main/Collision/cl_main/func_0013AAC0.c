/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* clCheckHitThrustGunVectorCharacter (src/Collision/cl_main.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_004C4910[];
extern char D_004C4920[];
extern char D_004C68C0[];
extern char D_004C6920[];
extern char D_004C6992[];
extern char D_004CA0C0[];
void clCheckSubLineToColumnPlus(void);
asm void clCheckHitThrustGunVectorCharacter(void) {
    addiu $sp, $sp, -192
    sq $ra, 0x60($sp)
    sq $s4, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s4, $a0, $zero
    paddub $s3, $a1, $zero
    mov.s $f20, $f12
    paddub $s2, $a2, $zero
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    addiu $s1, $zero, 0x1
    movn $s1, $zero, $v1
    paddub $s0, $zero, $zero
    .word V2001(0x1000005C, 0x1000005A) /* b .L0013AC78 */
    nop
    sll $v1, $s1, 3
    subu $v1, $v1, $s1
    sll $a2, $v1, 10
    la $v1, D_004C6920
    addu $a1, $v1, $a2
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $a0, $v1, 5
    addu $v1, $a0, $a1
    lw $v1, 0x0($v1)
    .word V2001(0x1243004D, 0x1243004B) /* beq $s2, $v1, .L0013AC70 */
    nop
    la $v1, D_004C6992
    addu $v1, $v1, $a2
    addu $v1, $a0, $v1
    lh $v1, 0x0($v1)
    .word V2001(0x10600046, 0x10600044) /* beqz $v1, .L0013AC70 */
    nop
    la $v0, D_004C68C0
    addu $v0, $v0, $a2
    addu $v0, $a0, $v0
    addiu $a3, $v0, 0x40
    addiu $a0, $sp, 0x70
    paddub $a1, $s4, $zero
    paddub $a2, $s3, $zero
    jal clCheckSubLineToColumnPlus
    nop
    .word V2001(0x1040003A, 0x10400038) /* beqz $v0, .L0013AC70 */
    nop
    addiu $a2, $sp, 0x80
    addiu $v1, $sp, 0xBC
    lqc2 $vf1, 0x0($s4)
    lqc2 $vf2, 0x0($a2)
    vsub.xyz $vf3, $vf1, $vf2
    vmul.xyz $vf3, $vf3, $vf3
    vaddz.x $vf3, $vf3, $vf3z
    vaddy.x $vf3, $vf3, $vf3y
    qmfc2.ni $t0, $vf3
    mtc1 $t0, $f12
    sw $t0, 0x0($v1)
    lwc1 $f0, 0xBC($sp)
    c.lt.s $f0, $f20
    nop
#ifndef VERSION_2001
    .word 0x4500002A /* bc1f .L0013AC70 */
#else
    .word 0x45000028 /* bc1f 0x1a8 */
#endif
    nop
    addiu $a1, $zero, 0x3
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0x8C235910 /* lw $v1, %lo(D_004C5910)($at) */
    sll $a0, $v1, 6
    la $v1, D_004C4910
    addu $v1, $v1, $a0
    sw $a1, 0x0($v1)
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0x8C235910 /* lw $v1, %lo(D_004C5910)($at) */
    sll $a0, $v1, 6
    la $v1, D_004C4910
    addu $v1, $v1, $a0
#ifndef VERSION_2001
    addiu $v1, $v1, 0x20
#endif
    lq $t7, 0x0($a2)
    sq $t7, V2001(0x0, 0x20)($v1)
    sll $v1, $s1, 3
    subu $v1, $v1, $s1
    sll $a0, $v1, 10
    la $v1, D_004C6920
    addu $a0, $v1, $a0
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $v1, $v1, 5
    addu $v1, $v1, $a0
    lw $a1, 0x0($v1)
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0x8C235910 /* lw $v1, %lo(D_004C5910)($at) */
    sll $a0, $v1, 6
    la $v1, D_004C4920
    addu $v1, $v1, $a0
    sw $a1, 0x0($v1)
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0x8C235910 /* lw $v1, %lo(D_004C5910)($at) */
    addiu $v1, $v1, 0x1
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0xAC235910 /* sw $v1, %lo(D_004C5910)($at) */
#ifndef VERSION_2001
    nop
#endif
    addiu $s0, $s0, 0x1
    nop
    sll $a0, $s1, 2
    la $v1, D_004CA0C0
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    slt $v1, $s0, $v1
    .word V2001(0x1460FF9E, 0x1460FFA0) /* bnez $v1, .L0013AB0C */
    nop
    lq $ra, 0x60($sp)
    lq $s4, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0xC0
    jr $ra
    nop
}
