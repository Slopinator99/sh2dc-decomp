/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* clCheckHitEyeVectorDynamicFloor (src/Collision/cl_main.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_004C5920[];
extern char D_004C5924[];
void clCalcPlaneEquation(void);
void clCheckSubLineToPlane(void);
void clCheckSubLineToPlane3(void);
asm void clCheckHitEyeVectorDynamicFloor(void) {
    addiu $sp, $sp, -208
    sq $ra, 0x70($sp)
    sq $s6, 0x60($sp)
    sq $s5, 0x50($sp)
    sq $s4, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s6, $a0, $zero
    paddub $s5, $a1, $zero
    paddub $s4, $a2, $zero
    paddub $s3, $a3, $zero
    .word 0x3C01004C /* lui $at, %hi(D_004C59A8) */
    .word 0x8C2359A8 /* lw $v1, %lo(D_004C59A8)($at) */
    addiu $s2, $zero, 0x1
    movn $s2, $zero, $v1
    paddub $s0, $zero, $zero
    .word V2001(0x100000BB, 0x100000B9) /* b .L0013D098 */
    nop
    paddub $s1, $zero, $zero
    .word V2001(0x100000A6, 0x100000A4) /* b .L0013D050 */
    nop
    sll $v1, $s2, 4
    addu $v1, $v1, $s2
    sll $a1, $v1, 2
    la $v1, D_004C5924
    addu $v1, $v1, $a1
    sll $a0, $s0, 2
    addu $v1, $a0, $v1
    lw $a2, 0x0($v1)
    sll $v1, $s1, 2
    addu $v1, $v1, $s1
    sll $v1, $v1, 4
    addu $a2, $v1, $a2
    lw $a3, 0x8($a2)
    addiu $a2, $zero, 0x9
    .word V2001(0x10E60093, 0x10E60091) /* beq $a3, $a2, .L0013D048 */
    nop
    la $a2, D_004C5924
    addu $a2, $a2, $a1
    addu $a2, $a0, $a2
    lw $a2, 0x0($a2)
    addu $a2, $v1, $a2
    lw $a3, 0x8($a2)
    addiu $a2, $zero, 0xB
    .word V2001(0x10E60089, 0x10E60087) /* beq $a3, $a2, .L0013D048 */
    nop
    la $a2, D_004C5924
    addu $a2, $a2, $a1
    addu $a2, $a0, $a2
    lw $a2, 0x0($a2)
    addu $a2, $v1, $a2
    lw $a3, 0x8($a2)
    addiu $a2, $zero, 0xC
    .word V2001(0x10E6007F, 0x10E6007D) /* beq $a3, $a2, .L0013D048 */
    nop
    la $v0, D_004C5924
    addu $v0, $v0, $a1
    addu $v0, $a0, $v0
    lw $v0, 0x0($v0)
    addu $v0, $v1, $v0
    lbu $v0, 0x1($v0)
    .word 0x1440001D /* bnez $v0, .L0013CEE4 */
    nop
    la $v0, D_004C5924
    addu $v0, $v0, $a1
    addu $v0, $a0, $v0
    lw $v0, 0x0($v0)
    addu $v0, $v0, $v1
    la $a2, D_004C5924
    addu $a2, $a2, $a1
    addu $a2, $a0, $a2
    lw $a2, 0x0($a2)
    addu $t0, $a2, $v1
    la $a2, D_004C5924
    addu $a1, $a2, $a1
    addu $a0, $a0, $a1
    lw $a0, 0x0($a0)
    addu $v1, $a0, $v1
    addiu $a0, $sp, 0x80
    paddub $a1, $s5, $zero
    paddub $a2, $s4, $zero
    addiu $a3, $v0, 0x10
    addiu $t0, $t0, 0x20
    addiu $t1, $v1, 0x30
    jal clCheckSubLineToPlane3
    nop
    .word 0x10000022 /* b .L0013CF68 */
    nop
    la $v0, D_004C5924
    addu $v0, $v0, $a1
    addu $v0, $a0, $v0
    lw $v0, 0x0($v0)
    addu $v0, $v0, $v1
    addiu $a3, $v0, 0x10
    la $v0, D_004C5924
    addu $v0, $v0, $a1
    addu $v0, $a0, $v0
    lw $v0, 0x0($v0)
    addu $v0, $v0, $v1
    addiu $t0, $v0, 0x20
    la $v0, D_004C5924
    addu $v0, $v0, $a1
    addu $v0, $a0, $v0
    lw $v0, 0x0($v0)
    addu $v0, $v0, $v1
    addiu $t1, $v0, 0x30
    la $v0, D_004C5924
    addu $v0, $v0, $a1
    addu $v0, $a0, $v0
    lw $v0, 0x0($v0)
    addu $v0, $v0, $v1
    addiu $t2, $v0, 0x40
    addiu $a0, $sp, 0x80
    paddub $a1, $s5, $zero
    paddub $a2, $s4, $zero
    jal clCheckSubLineToPlane
    nop
    .word V2001(0x10400037, 0x10400035) /* beqz $v0, .L0013D048 */
    nop
    addiu $a0, $sp, 0x90
    addiu $v1, $sp, 0xCC
    lqc2 $vf1, 0x0($s5)
    lqc2 $vf2, 0x0($a0)
    vsub.xyz $vf3, $vf1, $vf2
    vmul.xyz $vf3, $vf3, $vf3
    vaddz.x $vf3, $vf3, $vf3z
    vaddy.x $vf3, $vf3, $vf3y
    qmfc2.ni $t0, $vf3
    mtc1 $t0, $f12
    sw $t0, 0x0($v1)
    lwc1 $f1, 0xCC($sp)
    lwc1 $f0, 0x0($s3)
    c.lt.s $f1, $f0
    nop
#ifndef VERSION_2001
    .word 0x45000026 /* bc1f .L0013D048 */
#else
    .word 0x45000024 /* bc1f 0x2e0 */
#endif
    nop
    swc1 $f1, 0x0($s3)
    addiu $v0, $zero, 0x1
    sw $v0, 0x0($s6)
#ifndef VERSION_2001
    addiu $v0, $s6, 0x10
#endif
    lq $t7, 0x0($a0)
#ifndef VERSION_2001
    sq $t7, 0x0($v0)
#else
    sq $t7, 0x10($s6)
#endif
    sll $v0, $s2, 4
    addu $v0, $v0, $s2
    sll $v1, $v0, 2
    la $v0, D_004C5924
    addu $v1, $v0, $v1
    sll $v0, $s0, 2
    addu $a0, $v0, $v1
    sll $v0, $s1, 2
    addu $v0, $v0, $s1
    sll $v1, $v0, 4
    lw $v0, 0x0($a0)
    addu $a0, $v0, $v1
    addiu $a1, $s6, 0x20
    jal clCalcPlaneEquation
    nop
    sll $v1, $s2, 4
    addu $v1, $v1, $s2
    sll $a0, $v1, 2
    la $v1, D_004C5924
    addu $a0, $v1, $a0
    sll $v1, $s0, 2
    addu $a1, $v1, $a0
    sll $v1, $s1, 2
    addu $v1, $v1, $s1
    sll $a0, $v1, 4
    lw $v1, 0x0($a1)
    addu $v1, $v1, $a0
    sw $v1, 0x30($s6)
#ifndef VERSION_2001
    nop
#endif
    addiu $s1, $s1, 0x1
    nop
    sll $v1, $s2, 4
    addu $v1, $v1, $s2
    sll $a0, $v1, 2
    la $v1, D_004C5924
    addu $a0, $v1, $a0
    sll $v1, $s0, 2
    addu $a1, $v1, $a0
    sll $v1, $s1, 2
    addu $v1, $v1, $s1
    sll $a0, $v1, 4
    lw $v1, 0x0($a1)
    addu $v1, $v1, $a0
    lbu $v1, 0x0($v1)
    .word V2001(0x1460FF4C, 0x1460FF4E) /* bnez $v1, .L0013CDBC */
    nop
    addiu $s0, $s0, 0x1
    nop
    sll $v1, $s2, 4
    addu $v1, $v1, $s2
    sll $a0, $v1, 2
    la $v1, D_004C5920
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    slt $v1, $s0, $v1
    .word V2001(0x1460FF3D, 0x1460FF3F) /* bnez $v1, .L0013CDB0 */
    nop
    lq $ra, 0x70($sp)
    lq $s6, 0x60($sp)
    lq $s5, 0x50($sp)
    lq $s4, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0xD0
    jr $ra
    nop
}
