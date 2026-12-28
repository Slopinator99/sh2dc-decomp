/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
#include "saigo_as_2001.h"
#include "version.h"
extern char D_010F6D50[];
void shScreenClipF(void);
asm void func_00146750(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    lw $v0, 0x20($a0)
    addiu $v0, $v0, 0x20
#ifndef VERSION_2001
    addiu $a0, $sp, 0x20
#else
    addiu $v1, $sp, 0x20
#endif
    lqc2 $vf4, 0x0($v0)
    vmove.w $vf4, $vf0
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($a0)
    lw $v0, 0x20($s0)
    addiu $v1, $v0, 0x20
#else
    sqc2 $vf4, 0x0($v1)
    lw $v0, 0x20($a0)
    addiu $a0, $v0, 0x20
#endif
    la $v0, D_010F6D50
#ifndef VERSION_2001
    lqc2 $vf4, 0x0($v1)
#else
    lqc2 $vf4, 0x0($a0)
#endif
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf6, 0x10($v0)
    vmulax.xyzw $ACC, $vf5, $vf4x
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf5, 0x20($v0)
    lqc2 $vf6, 0x30($v0)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    vdiv $Q, $vf0w, $vf4w
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    cfc2.ni $t7, $vi22
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($a0)
#else
    sqc2 $vf4, 0x0($v1)
#endif
    mtc1 $t7, $f0
#ifdef VERSION_2001
    paddub $a0, $v1, $zero
#endif
    jal shScreenClipF
    nop
    .word 0x1040002E /* beqz $v0, .L00146888 */
    nop
    lw $v0, 0x20($s0)
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x20
    lqc2 $vf4, 0x0($v1)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($v0)
    lw $v0, 0x10($s0)
    andi $v0, $v0, 0x40
    .word 0x10400007 /* beqz $v0, .L00146814 */
    nop
    lwc1 $f1, 0x84($s0)
    lwc1 $f0, 0x24($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x24($sp)
    .word 0x10000005 /* b .L00146824 */
    nop
    lwc1 $f1, 0x84($s0)
    lwc1 $f0, 0x24($sp)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x24($sp)
    addiu $a0, $sp, 0x20
    la $v0, D_010F6D50
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf6, 0x10($v0)
    vmulax.xyzw $ACC, $vf5, $vf4x
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf5, 0x20($v0)
    lqc2 $vf6, 0x30($v0)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    vdiv $Q, $vf0w, $vf4w
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    cfc2.ni $t7, $vi22
    sqc2 $vf4, 0x0($a0)
    mtc1 $t7, $f0
    jal shScreenClipF
    nop
    .word 0x10400004 /* beqz $v0, .L00146888 */
    nop
    paddub $v0, $zero, $zero
    .word 0x10000002 /* b .L0014688C */
    nop
    addiu $v0, $zero, 0x1
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
