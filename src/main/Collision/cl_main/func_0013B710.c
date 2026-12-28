/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* clGetHitSectListMOVEOutDoor (src/Collision/cl_main.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_004C5AC0[];
extern char D_004C5AC4[];
void loadBgCLD_GetLoadedDataAddrList(void);
asm void clGetHitSectListMOVEOutDoor(void) {
    addiu $sp, $sp, -112
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $zero, $zero
    addiu $v0, $sp, 0x30
#ifndef VERSION_2001
    lq $t7, 0x0($s1)
#else
    lq $t7, 0x0($a0)
#endif
    sq $t7, 0x0($v0)
    sw $zero, 0x34($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0x3C($sp)
    addiu $v0, $sp, 0x40
    sq $zero, 0x0($v0)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0D0) */
    .word 0x8C22A0D0 /* lw $v0, %lo(D_004CA0D0)($at) */
    .word 0x1040006D /* beqz $v0, .L0013B908 */
    nop
    jal loadBgCLD_GetLoadedDataAddrList
    nop
    .word 0x10000065 /* b .L0013B8F8 */
    nop
    lw $a0, 0x1C($v1)
    .word 0x14800060 /* bnez $a0, .L0013B8F0 */
    nop
    lwc1 $f0, 0x0($v1)
    swc1 $f0, 0x40($sp)
    lwc1 $f0, 0x4($v1)
    swc1 $f0, 0x48($sp)
    addiu $a0, $sp, 0x50
    addiu $a1, $sp, 0x40
    lq $t7, 0x0($a1)
    sq $t7, 0x0($a0)
    addiu $a0, $sp, 0x6C
    lqc2 $vf1, 0x0($s1)
    lqc2 $vf2, 0x0($a1)
    vsub.xz $vf3, $vf1, $vf2
    vmul.xz $vf3, $vf3, $vf3
    vaddz.x $vf3, $vf3, $vf3z
    qmfc2.ni $t0, $vf3
    mtc1 $t0, $f12
    sw $t0, 0x0($a0)
    lwc1 $f1, 0x6C($sp)
    lui $a0, (0x4E5693A4 >> 16)
    ori $a0, $a0, (0x4E5693A4 & 0xFFFF)
    mtc1 $a0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45000046 /* bc1f .L0013B8F0 */
    nop
    paddub $a3, $zero, $zero
    .word 0x1000003F /* b .L0013B8E0 */
    nop
    paddub $t1, $zero, $zero
    .word 0x10000038 /* b .L0013B8D0 */
    nop
    lwc1 $f1, 0x48($sp)
    lui $a0, (0x459C4000 >> 16)
    ori $a0, $a0, (0x459C4000 & 0xFFFF)
    mtc1 $a0, $f2
    mtc1 $a3, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f0, $f2, $f0
    add.s $f0, $f1, $f0
    swc1 $f0, 0x48($sp)
    lwc1 $f1, 0x40($sp)
    mtc1 $t1, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f0, $f2, $f0
    add.s $f0, $f1, $f0
    swc1 $f0, 0x40($sp)
    addiu $a0, $sp, 0x30
    addiu $a1, $sp, 0x40
    addiu $a2, $sp, 0x6C
    lqc2 $vf1, 0x0($a0)
    lqc2 $vf2, 0x0($a1)
    vsub.xz $vf3, $vf1, $vf2
    vmul.xz $vf3, $vf3, $vf3
    vaddz.x $vf3, $vf3, $vf3z
    qmfc2.ni $t0, $vf3
    mtc1 $t0, $f12
    sw $t0, 0x0($a2)
    lwc1 $f1, 0x6C($sp)
    lui $a0, (0x4C742400 >> 16)
    ori $a0, $a0, (0x4C742400 & 0xFFFF)
    mtc1 $a0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4500000D /* bc1f .L0013B8B8 */
    nop
    sll $a2, $s0, 3
    la $a0, D_004C5AC0
    addu $a0, $a0, $a2
    sw $v1, 0x0($a0)
    sll $a0, $a3, 2
    addu $a1, $t1, $a0
    la $a0, D_004C5AC4
    addu $a0, $a0, $a2
    sb $a1, 0x0($a0)
    addiu $s0, $s0, 0x1
    addiu $a1, $sp, 0x40
    addiu $a0, $sp, 0x50
    lq $t7, 0x0($a0)
    sq $t7, 0x0($a1)
    addiu $t1, $t1, 0x1
    nop
    slti $a0, $t1, 0x4
    .word 0x1480FFC7 /* bnez $a0, .L0013B7F4 */
    nop
    addiu $a3, $a3, 0x1
    slti $a0, $a3, 0x4
    .word 0x1480FFC0 /* bnez $a0, .L0013B7E8 */
    nop
    nop
    addiu $v0, $v0, 0x4
    nop
    lw $v1, 0x0($v0)
    .word 0x1460FF9A /* bnez $v1, .L0013B768 */
    nop
    nop
    sll $v1, $s0, 3
    la $v0, D_004C5AC0
    addu $v0, $v0, $v1
    sw $zero, 0x0($v0)
    la $v0, D_004C5AC0
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x70
    jr $ra
    nop
}
