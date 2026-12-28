/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* vwRenewalXZVelocityToTargetPos (src/view/vw_calc.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shAtanV(void);
void shAtan2(void);
void shSinF(void);
void shCosF(void);
void shSinCosV(void);
void vwLimitOverLimVector(void);
void vwDecreaseSideOfVector(void);
void shGetDT(void);
asm void vwRenewalXZVelocityToTargetPos(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x50($sp)
    sq $s2, 0x40($sp)
    sq $s1, 0x30($sp)
    sq $s0, 0x20($sp)
    swc1 $f25, 0x14($sp)
    swc1 $f24, 0x10($sp)
    swc1 $f23, 0xC($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s2, $a0, $zero
    paddub $s1, $a1, $zero
    paddub $s0, $a2, $zero
    mov.s $f23, $f12
    mov.s $f24, $f13
    mov.s $f22, $f14
    mov.s $f21, $f15
    mov.s $f20, $f16
    lwc1 $f1, 0x8($a2)
    lwc1 $f0, 0x8($a1)
    sub.s $f12, $f1, $f0
    lwc1 $f1, 0x0($a2)
    lwc1 $f0, 0x0($a1)
    sub.s $f13, $f1, $f0
    jal shAtan2
    nop
    addiu $a0, $sp, 0x60
    mov.s $f12, $f0
    jal shSinCosV
    nop
    paddub $a0, $s2, $zero
    jal shAtanV
    nop
    jal shGetDT
    nop
    mul.s $f2, $f24, $f0
    lwc1 $f1, 0x0($s2)
    lwc1 $f0, 0x60($sp)
    mul.s $f0, $f2, $f0
    add.s $f0, $f1, $f0
    swc1 $f0, 0x0($s2)
    lwc1 $f1, 0x8($s2)
    lwc1 $f0, 0x68($sp)
    mul.s $f0, $f2, $f0
    add.s $f0, $f1, $f0
    swc1 $f0, 0x8($s2)
    lwc1 $f25, 0x0($s2)
    lwc1 $f8, 0x8($s2)
    mula.s $f25, $f25
    madd.s $f25, $f8, $f8
    .word 0x46190644 /* c1 0x190644 */
#ifdef VERSION_2001
    nop
    nop
#endif
    c.le.s $f25, $f22
    nop
    .word 0x45010015 /* bc1t .L001A5860 */
    nop
    paddub $a0, $s2, $zero
    jal shAtanV
    nop
    mov.s $f24, $f0
    mov.s $f12, $f24
    jal shSinF
    nop
    sub.s $f1, $f25, $f22
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x0($s2)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x0($s2)
    mov.s $f12, $f24
    jal shCosF
    nop
    sub.s $f1, $f25, $f22
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x8($s2)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x8($s2)
    addiu $a0, $sp, 0x70
    lqc2 $vf4, 0x0($s0)
    lqc2 $vf5, 0x0($s1)
    vsub.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    jal shAtanV
    nop
    mov.s $f22, $f0
    addiu $v0, $sp, 0x70
    lwc1 $f0, 0x0($v0)
    lwc1 $f8, 0x8($v0)
    mula.s $f0, $f0
    madd.s $f0, $f8, $f8
    .word 0x46000004 /* c1 0x4 */
    sub.s $f0, $f0, $f23
    mul.s $f21, $f21, $f0
    mtc1 $zero, $f0
    nop
    max.s $f21, $f21, $f0
    paddub $a0, $s2, $zero
    mov.s $f12, $f21
    mov.s $f13, $f22
    jal vwLimitOverLimVector
    nop
    jal shGetDT
    nop
    mul.s $f12, $f20, $f0
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f13, $f21, $f0
    nop
    paddub $a0, $s2, $zero
    mov.s $f14, $f22
    jal vwDecreaseSideOfVector
    nop
    lq $ra, 0x50($sp)
    lq $s2, 0x40($sp)
    lq $s1, 0x30($sp)
    lq $s0, 0x20($sp)
    lwc1 $f25, 0x14($sp)
    lwc1 $f24, 0x10($sp)
    lwc1 $f23, 0xC($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
