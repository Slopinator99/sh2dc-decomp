/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* vcRenewalCamData (src/view/vc_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shAtanV(void);
void shAtan2(void);
void vwRenewalXZVelocityToTargetPos(void);
void vwRetNewVelocityToTargetVal(void);
void shGetDT(void);
asm void vcRenewalCamData(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $a1, $zero
    lhu $v0, 0x8($a0)
    andi $v0, $v0, 0x4
    .word V2001(0x10400011, 0x1040000F) /* beqz $v0, .L001A38EC */
    nop
    lwc1 $f1, 0x68($s1)
    lwc1 $f0, 0x78($s1)
    sub.s $f12, $f1, $f0
    lwc1 $f1, 0x60($s1)
    lwc1 $f0, 0x70($s1)
    sub.s $f13, $f1, $f0
    jal shAtan2
    nop
    swc1 $f0, 0x80($s1)
#ifndef VERSION_2001
    addiu $a0, $s1, 0x70
    addiu $v1, $s1, 0x60
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a0)
#else
    lq $t7, 0x60($s1)
    sq $t7, 0x70($s1)
#endif
    sq $zero, 0x90($s1)
    .word V2001(0x10000045, 0x10000043) /* b .L001A39FC */
    nop
    lui $v0, (0x3ECCCCCD >> 16)
    ori $v0, $v0, (0x3ECCCCCD & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0x0($s0)
    mul.s $f15, $f1, $f0
    lwc1 $f20, 0x4($s0)
    addiu $a1, $sp, 0x40
#ifndef VERSION_2001
    addiu $v0, $s1, 0x70
    lq $t7, 0x0($v0)
#else
    lq $t7, 0x70($s1)
#endif
    sq $t7, 0x0($a1)
#ifndef VERSION_2001
    addiu $a2, $sp, 0x50
    addiu $v0, $s1, 0x60
    lq $t7, 0x0($v0)
#else
    addiu $a2, $sp, 0x50
    lq $t7, 0x60($s1)
#endif
    sq $t7, 0x0($a2)
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x40($sp)
    div.s $f0, $f0, $f1
    swc1 $f0, 0x40($sp)
    lwc1 $f0, 0x48($sp)
    div.s $f0, $f0, $f1
    swc1 $f0, 0x48($sp)
    lwc1 $f0, 0x50($sp)
    div.s $f0, $f0, $f1
    swc1 $f0, 0x50($sp)
    lwc1 $f0, 0x58($sp)
    div.s $f0, $f0, $f1
    swc1 $f0, 0x58($sp)
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f12
    lui $v0, (0x45BB8000 >> 16)
    ori $v0, $v0, (0x45BB8000 & 0xFFFF)
    mtc1 $v0, $f16
    addiu $a0, $s1, 0x90
    lwc1 $f13, 0x0($s0)
    lwc1 $f14, 0x8($s0)
    jal vwRenewalXZVelocityToTargetPos
    nop
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x74($s1)
    div.s $f13, $f0, $f1
    lwc1 $f0, 0x64($s1)
    div.s $f14, $f0, $f1
    lwc1 $f12, 0x94($s1)
    lwc1 $f15, 0x4($s0)
    lwc1 $f16, 0xC($s0)
    mov.s $f17, $f20
    jal vwRetNewVelocityToTargetVal
    nop
    swc1 $f0, 0x94($s1)
    addiu $a0, $s1, 0x90
    jal shAtanV
    nop
    swc1 $f0, 0x80($s1)
    jal shGetDT
    nop
    addiu $v1, $s1, 0x90
    addiu $a0, $s1, 0x70
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    mfc1 $t7, $f0
    nop
    qmtc2.ni $t7, $vf6
    vmulx.xyzw $vf4, $vf4, $vf6x
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
