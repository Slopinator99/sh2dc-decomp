/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* vcMakeBasicCamTgtMvVec (src/view/vc_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shAtanV(void);
void shSinCosV(void);
void shGetDT(void);
asm void vcMakeBasicCamTgtMvVec(void) {
    addiu $sp, $sp, -112
    sq $ra, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s2, $a0, $zero
    paddub $s1, $a1, $zero
    paddub $s0, $a2, $zero
    mov.s $f21, $f12
    addiu $a0, $sp, 0x50
    addiu $v0, $s0, 0x60
    lqc2 $vf4, 0x0($s1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lwc1 $f20, 0x0($a0)
    lwc1 $f8, 0x8($a0)
    mula.s $f20, $f20
    madd.s $f20, $f8, $f8
    .word 0x46140504 /* c1 0x140504 */
#ifdef VERSION_2001
    nop
    nop
    nop
#endif
    jal shAtanV
    nop
    c.lt.s $f20, $f21
    nop
    .word 0x45000008 /* bc1f .L001A288C */
    nop
    addiu $v0, $sp, 0x50
    lq $t7, 0x0($v0)
    sd $t7, 0x0($s2)
    pcpyud $t7, $t7, $zero
    sw $t7, 0x8($s2)
    .word 0x1000000B /* b .L001A28B4 */
    nop
    addiu $a0, $sp, 0x60
    mov.s $f12, $f0
    jal shSinCosV
    nop
    addiu $v0, $sp, 0x60
    mfc1 $t7, $f21
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyz $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($s2)
    jal shGetDT
    nop
    mtc1 $zero, $f1
    nop
    c.eq.s $f1, $f0
    nop
    .word 0x45000009 /* bc1f .L001A28F4 */
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F6DD8) */
    .word 0x94236DD8 /* lhu $v1, %lo(D_010F6DD8)($at) */
    andi $v1, $v1, 0x10
    .word 0x14600004 /* bnez $v1, .L001A28F4 */
    nop
    sw $zero, 0x4($s2)
    .word 0x10000005 /* b .L001A2904 */
    nop
    lwc1 $f1, 0x4($s1)
    lwc1 $f0, 0x64($s0)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x4($s2)
    lq $ra, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x70
    jr $ra
    nop
}
