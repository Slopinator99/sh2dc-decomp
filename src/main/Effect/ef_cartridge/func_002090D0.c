/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* efCartridgeDischargeDisp (src/Effect/ef_cartridge.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void clCheckHitEyesOnlyFloorThru(void);
void clCheckHitEyesOnlyWall(void);
void shAtanV(void);
void shRotMatrixY(void);
void SeCallPos(void);
void shGetDT(void);
void efCartridgeDrawCart(void);
asm void efCartridgeDischargeDisp(void) {
    addiu $sp, $sp, -304
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    lw $v1, 0x88($a0)
    addiu $v0, $zero, 0x1
    .word V2001(0x14620120, 0x1462011C) /* bne $v1, $v0, .L0020956C */
    nop
#ifndef VERSION_2001
    addiu $v1, $sp, 0x30
    addiu $v0, $s0, 0x40
    lq $t7, 0x0($v0)
    sq $t7, 0x0($v1)
#else
    addiu $v0, $sp, 0x30
    lq $t7, 0x40($s0)
    sq $t7, 0x0($v0)
#endif
    jal shGetDT
    nop
    addiu $v1, $sp, 0x20
    addiu $v0, $s0, 0x50
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    addiu $v0, $s0, 0x40
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    jal shGetDT
    nop
    lui $v0, (0x41200000 >> 16)
    mtc1 $v0, $f1
    nop
    div.s $f1, $f1, $f0
    lwc1 $f0, 0x54($s0)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x54($s0)
    jal shGetDT
    nop
    addiu $v1, $sp, 0x20
    addiu $v0, $s0, 0x70
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    addiu $v0, $s0, 0x60
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    addiu $a0, $sp, 0x40
    paddub $a1, $zero, $zero
    addiu $a2, $sp, 0x30
    addiu $a3, $s0, 0x40
    jal clCheckHitEyesOnlyFloorThru
    nop
    lw $v0, 0x40($sp)
    addiu $a0, $zero, 0x1
    .word V2001(0x14440040, 0x1444003F) /* bne $v0, $a0, .L002092B8 */
    nop
    lwc1 $f1, 0x54($s0)
    abs.s $f1, $f1
    lui $v0, (0x443B8000 >> 16)
    ori $v0, $v0, (0x443B8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
#ifndef VERSION_2001
    .word 0x45010031 /* bc1t .L002092A4 */
#else
    .word 0x45010030 /* bc1t 0x1cc */
#endif
    nop
#ifndef VERSION_2001
    addiu $v1, $s0, 0x40
#endif
    addiu $v0, $sp, 0x50
    lq $t7, 0x0($v0)
#ifndef VERSION_2001
    sq $t7, 0x0($v1)
#else
    sq $t7, 0x40($s0)
#endif
    lui $v0, (0xBE99999A >> 16)
    ori $v0, $v0, (0xBE99999A & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0x54($s0)
    mul.s $f0, $f0, $f1
    swc1 $f0, 0x54($s0)
    lui $v0, (0x3E99999A >> 16)
    ori $v0, $v0, (0x3E99999A & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0x50($s0)
    mul.s $f0, $f0, $f1
    swc1 $f0, 0x50($s0)
    lwc1 $f0, 0x58($s0)
    mul.s $f0, $f0, $f1
    swc1 $f0, 0x58($s0)
    lw $v0, 0x70($sp)
    lw $v1, 0x8($v0)
    addiu $v0, $zero, 0x6
    .word 0x1062001E /* beq $v1, $v0, .L002092B8 */
    nop
    addiu $v0, $zero, 0xA
    .word 0x1062000D /* beq $v1, $v0, .L00209280 */
    nop
    addiu $v0, $zero, 0x7
    .word 0x1062000A /* beq $v1, $v0, .L00209280 */
    nop
    addiu $v0, $zero, 0x5
    .word 0x10620007 /* beq $v1, $v0, .L00209280 */
    nop
    .word 0x10640005 /* beq $v1, $a0, .L00209280 */
    nop
    .word 0x10600003 /* beqz $v1, .L00209280 */
    nop
    .word 0x1000000F /* b .L002092B8 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x2B23
    addiu $a1, $sp, 0x50
    paddub $a2, $zero, $zero
    jal SeCallPos
    nop
    .word 0x10000006 /* b .L002092B8 */
    nop
    sq $zero, 0x50($s0)
    sq $zero, 0x70($s0)
    sw $zero, 0x60($s0)
    sw $zero, 0x68($s0)
    sw $zero, 0x88($s0)
    addiu $a0, $sp, 0x40
    addiu $a1, $sp, 0x30
    addiu $a2, $s0, 0x40
    jal clCheckHitEyesOnlyWall
    nop
    lw $v1, 0x40($sp)
    addiu $v0, $zero, 0x1
    .word V2001(0x1462006D, 0x1462006B) /* bne $v1, $v0, .L0020948C */
    nop
    addiu $v0, $sp, 0x80
    addiu $a0, $sp, 0x60
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v0)
    lwc1 $f1, 0x84($sp)
    lui $v0, (0xBF000000 >> 16)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
#ifndef VERSION_2001
    .word 0x4500002D /* bc1f .L002093D4 */
#else
    .word 0x4500002C /* bc1f 0x2f8 */
#endif
    nop
    lwc1 $f1, 0x54($s0)
    abs.s $f1, $f1
    lui $v0, (0x443B8000 >> 16)
    ori $v0, $v0, (0x443B8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
#ifndef VERSION_2001
    .word 0x4501001C /* bc1t .L002093B8 */
#else
    .word 0x4501001B /* bc1t 0x2dc */
#endif
    nop
#ifndef VERSION_2001
    addiu $v0, $s0, 0x40
#endif
    addiu $a1, $sp, 0x50
    lq $t7, 0x0($a1)
#ifndef VERSION_2001
    sq $t7, 0x0($v0)
#else
    sq $t7, 0x40($s0)
#endif
    lui $v0, (0xBE99999A >> 16)
    ori $v0, $v0, (0xBE99999A & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0x54($s0)
    mul.s $f0, $f0, $f1
    swc1 $f0, 0x54($s0)
    lui $v0, (0x3E99999A >> 16)
    ori $v0, $v0, (0x3E99999A & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0x50($s0)
    mul.s $f0, $f0, $f1
    swc1 $f0, 0x50($s0)
    lwc1 $f0, 0x58($s0)
    mul.s $f0, $f0, $f1
    swc1 $f0, 0x58($s0)
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x2B23
    paddub $a2, $zero, $zero
    jal SeCallPos
    nop
    .word V2001(0x1000006E, 0x1000006D) /* b .L0020956C */
    nop
    sq $zero, 0x50($s0)
    sq $zero, 0x70($s0)
    sw $zero, 0x60($s0)
    sw $zero, 0x68($s0)
    sw $zero, 0x88($s0)
    .word V2001(0x10000067, 0x10000066) /* b .L0020956C */
    nop
    addiu $v0, $sp, 0x90
    sq $zero, 0x0($v0)
    jal shAtanV
    nop
    lwc1 $f1, 0x50($s0)
    mula.s $f1, $f1
    lwc1 $f1, 0x58($s0)
    madd.s $f1, $f1, $f1
    .word 0x46010044 /* c1 0x10044 */
    swc1 $f1, 0x98($sp)
    addiu $a0, $sp, 0xA0
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    paddub $a1, $a0, $zero
    mov.s $f12, $f0
    jal shRotMatrixY
    nop
    addiu $v1, $sp, 0x90
    addiu $v0, $sp, 0xA0
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf6, 0x10($v0)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v0)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v0)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($v1)
    lwc1 $f0, 0x90($sp)
    swc1 $f0, 0x50($s0)
    lwc1 $f0, 0x98($sp)
    swc1 $f0, 0x58($s0)
#ifndef VERSION_2001
    addiu $v1, $s0, 0x40
#endif
    addiu $v0, $sp, 0x50
    lq $t7, 0x0($v0)
#ifndef VERSION_2001
    sq $t7, 0x0($v1)
#else
    sq $t7, 0x40($s0)
#endif
    .word 0x10000039 /* b .L0020956C */
    nop
    addiu $v0, $zero, 0x2
    .word 0x14620036 /* bne $v1, $v0, .L0020956C */
    nop
    lw $v0, 0x70($sp)
    addiu $a0, $sp, 0xE0
    addiu $v1, $sp, 0x50
    addiu $v0, $v0, 0x10
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    jal shAtanV
    nop
    lwc1 $f1, 0x50($s0)
    mula.s $f1, $f1
    lwc1 $f1, 0x58($s0)
    madd.s $f1, $f1, $f1
    .word 0x46010044 /* c1 0x10044 */
    swc1 $f1, 0xE8($sp)
    addiu $a0, $sp, 0xF0
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    paddub $a1, $a0, $zero
    mov.s $f12, $f0
    jal shRotMatrixY
    nop
    addiu $v1, $sp, 0xE0
    addiu $v0, $sp, 0xF0
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf6, 0x10($v0)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v0)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v0)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($v1)
    lwc1 $f0, 0xE0($sp)
    swc1 $f0, 0x50($s0)
    lwc1 $f0, 0xE8($sp)
    swc1 $f0, 0x58($s0)
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x2B23
    addiu $a1, $sp, 0x50
    paddub $a2, $zero, $zero
    jal SeCallPos
    nop
    lw $v0, 0x84($s0)
    addiu $v0, $v0, -1
    sw $v0, 0x84($s0)
    lw $v0, 0x84($s0)
    .word 0x1C400004 /* bgtz $v0, .L00209590 */
    nop
    lw $v0, 0xC($s0)
    addiu $v0, $v0, 0x1
    sw $v0, 0xC($s0)
    addiu $a0, $s0, 0x40
    jal efCartridgeDrawCart
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x130
    jr $ra
    nop
}
