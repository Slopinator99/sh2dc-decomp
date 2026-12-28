/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* enEDBSetGunFire (src/Enemy/en_edb.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void EFCTSetGunFireEddie(void);
void enGetSkeletonVector(void);
void shRotVectorY(void);
asm void enEDBSetGunFire(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    addiu $a0, $sp, 0x20
    paddub $a1, $s0, $zero
    addiu $a2, $zero, 0x1E
    jal enGetSkeletonVector
    nop
    addiu $a0, $sp, 0x30
    paddub $a1, $s0, $zero
    addiu $a2, $zero, 0x1F
    jal enGetSkeletonVector
    nop
    addiu $a0, $sp, 0x20
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    lwc1 $f1, 0x28($sp)
    lui $v0, (0x43610000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x28($sp)
    lwc1 $f1, 0x24($sp)
    lui $v0, (0x42960000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x24($sp)
    lw $v0, 0x20($s0)
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x34($v0)
    jal shRotVectorY
    nop
    addiu $a1, $sp, 0x30
    addiu $a0, $sp, 0x20
    lq $t7, 0x0($a0)
    sq $t7, 0x0($a1)
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a0)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    sw $zero, 0x34($sp)
    lqc2 $vf4, 0x0($a1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a1)
    jal EFCTSetGunFireEddie
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
