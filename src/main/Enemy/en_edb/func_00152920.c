/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* enNIKCtrlMain (src/Enemy/en_edb.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D2FB0[];
void enCheckDamage(void);
void enResetDamage(void);
void enFlagSetDisplay(void);
void func_00146110(void);
void enMoveExec(void);
void shAtan2(void);
void shRotVectorY(void);
void vwGetViewPosition(void);
void shGetDT(void);
asm void enNIKCtrlMain(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enCheckDamage
    nop
    .word V2001(0x1040001D, 0x1040001C) /* beqz $v0, .L001529B0 */
    nop
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x120
    addiu $v1, $sp, 0x20
    lqc2 $vf4, 0x0($v0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v1)
    lw $v0, 0x20($s0)
#ifndef VERSION_2001
    lwc1 $f0, 0x13C($v0)
#else
    lw $t7, 0x13C($v0)
#endif
    nop
#ifndef VERSION_2001
    mfc1 $t7, $f0
#endif
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    sw $zero, 0x24($sp)
    addiu $v0, $s0, 0xD0
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    paddub $a0, $s0, $zero
    jal enResetDamage
    nop
    jal shGetDT
    nop
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f0, $f1, $f0
    addiu $v1, $sp, 0x20
    addiu $v0, $s0, 0xC0
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    addiu $v0, $s0, 0xD0
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    jal shGetDT
    nop
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f0, $f1
    addiu $v0, $s0, 0xD0
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v0)
    addiu $a1, $s0, 0xC0
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s0)
    lwc1 $f0, 0x34($v0)
    neg.s $f12, $f0
    addiu $a0, $sp, 0x20
    jal shRotVectorY
    nop
    lui $v0, (0x44FA0000 >> 16)
    mtc1 $v0, $f12
    lwc1 $f13, 0x28($sp)
    jal shAtan2
    nop
    swc1 $f0, 0x74($s0)
    lw $v0, 0x20($s0)
    swc1 $f0, 0x30($v0)
    lui $v0, (0x44FA0000 >> 16)
    mtc1 $v0, $f12
    lwc1 $f0, 0x20($sp)
    neg.s $f13, $f0
    jal shAtan2
    nop
    swc1 $f0, 0x78($s0)
    lw $v0, 0x20($s0)
    swc1 $f0, 0x38($v0)
    lw $v0, 0x20($s0)
    addiu $a0, $v0, 0x20
    lh $v0, 0x12($v0)
    sll $v1, $v0, 6
    la $v0, D_002D2FB0
    addu $v0, $v0, $v1
    addiu $v1, $v0, 0x30
    addiu $v0, $s0, 0x40
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    paddub $a0, $s0, $zero
    jal enMoveExec
    nop
    addiu $a0, $sp, 0x20
    jal vwGetViewPosition
    nop
    lw $v0, 0x20($s0)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x20
    lwc1 $f1, 0x0($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, 0x8($v1)
#else
    addiu $v1, $sp, 0x20
    lwc1 $f1, 0x0($v1)
    lwc1 $f8, 0x20($v0)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x28($v0)
#endif
    sub.s $f1, $f1, $f8
    sub.s $f9, $f9, $f10
    mula.s $f1, $f1
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
    lui $v0, (0x43960000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000006 /* bc1f .L00152B54 */
    nop
    paddub $a0, $s0, $zero
    jal func_00146110
    nop
    .word 0x10000004 /* b .L00152B60 */
    nop
    paddub $a0, $s0, $zero
    jal enFlagSetDisplay
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
