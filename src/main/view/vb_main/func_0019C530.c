/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* vbSetRefView (src/view/vb_main.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shSinF(void);
void shCosF(void);
void shMulMatrix(void);
void vbSetWorldScreenMatrix(void);
void vbGetLw(void);
void vbApplyMatrixWithoutTr(void);
asm void vbSetRefView(void) {
    addiu $sp, $sp, -272
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    addiu $v1, $sp, 0xF0
    addiu $v0, $s0, 0x10
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($s0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    addiu $v0, $sp, 0x100
    lqc2 $vf4, 0x0($v1)
    vmove.xyzw $vf5, $vf4
    vmul.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    lwc1 $f2, 0x108($sp)
    lwc1 $f1, 0x100($sp)
    lwc1 $f0, 0x104($sp)
    add.s $f0, $f1, $f0
    add.s $f22, $f2, $f0
    .word 0x46160584 /* c1 0x160584 */
    nop
    mtc1 $zero, $f0
    nop
    c.eq.s $f0, $f22
    nop
    .word 0x45000004 /* bc1f .L0019C5B8 */
    nop
    paddub $v0, $zero, $zero
    .word V2001(0x100000CE, 0x100000CC) /* b .L0019C8EC */
    nop
    add.s $f20, $f1, $f2
    nop
    .word 0x46140504 /* c1 0x140504 */
    lwc1 $f21, 0x20($s0)
    addiu $v0, $sp, 0x30
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v0)
    sqc2 $vf4, 0x20($v0)
    sqc2 $vf5, 0x10($v0)
    sqc2 $vf6, 0x0($v0)
    addiu $v0, $sp, 0xB0
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v0)
    sqc2 $vf4, 0x20($v0)
    sqc2 $vf5, 0x10($v0)
    sqc2 $vf6, 0x0($v0)
    c.eq.s $f0, $f21
    nop
    .word 0x4501001F /* bc1t .L0019C6A0 */
    nop
    addiu $v0, $sp, 0x70
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v0)
    sqc2 $vf4, 0x20($v0)
    sqc2 $vf5, 0x10($v0)
    sqc2 $vf6, 0x0($v0)
    mov.s $f12, $f21
    jal shCosF
    nop
    swc1 $f0, 0x70($sp)
    mov.s $f12, $f21
    jal shSinF
    nop
    swc1 $f0, 0x80($sp)
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x80($sp)
    mul.s $f0, $f1, $f0
    swc1 $f0, 0x74($sp)
    lwc1 $f0, 0x70($sp)
    swc1 $f0, 0x84($sp)
    addiu $a0, $sp, 0xB0
    addiu $a1, $sp, 0x30
    addiu $a2, $sp, 0x70
    jal shMulMatrix
    nop
    addiu $a2, $sp, 0x30
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a2)
    sqc2 $vf4, 0x20($a2)
    sqc2 $vf5, 0x10($a2)
    sqc2 $vf6, 0x0($a2)
#ifndef VERSION_2001
    nop
    nop
#endif
    div.s $f0, $f20, $f22
    swc1 $f0, 0x44($sp)
    swc1 $f0, 0x58($sp)
    lwc1 $f0, 0xF4($sp)
    div.s $f0, $f0, $f22
    swc1 $f0, 0x48($sp)
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x48($sp)
    mul.s $f0, $f1, $f0
    swc1 $f0, 0x54($sp)
    addiu $a0, $sp, 0x70
    addiu $a1, $sp, 0xB0
    jal shMulMatrix
    nop
    mtc1 $zero, $f0
    nop
    c.eq.s $f0, $f20
    nop
#ifndef VERSION_2001
    .word 0x45010027 /* bc1t .L0019C7BC */
#else
    .word 0x45010026 /* bc1t 0x280 */
#endif
    nop
    addiu $a2, $sp, 0x30
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a2)
    sqc2 $vf4, 0x20($a2)
    sqc2 $vf5, 0x10($a2)
    sqc2 $vf6, 0x0($a2)
    lwc1 $f0, 0xF8($sp)
#ifndef VERSION_2001
    nop
#endif
    div.s $f0, $f0, $f20
    swc1 $f0, 0x30($sp)
    lwc1 $f0, 0xF0($sp)
    div.s $f0, $f0, $f20
    swc1 $f0, 0x38($sp)
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x38($sp)
    mul.s $f0, $f1, $f0
    swc1 $f0, 0x50($sp)
    lwc1 $f0, 0x30($sp)
    swc1 $f0, 0x58($sp)
    addiu $a0, $sp, 0xB0
    addiu $a1, $sp, 0x70
    jal shMulMatrix
    nop
    addiu $v1, $sp, 0x70
    addiu $v0, $sp, 0xB0
    lq $t6, 0x0($v0)
    lq $t7, 0x10($v0)
    sq $t6, 0x0($v1)
    sq $t7, 0x10($v1)
    lq $t6, 0x20($v0)
    lq $t7, 0x30($v0)
    sq $t6, 0x20($v1)
    sq $t7, 0x30($v1)
    addiu $a2, $sp, 0xF0
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($s0)
    qmtc2.ni $t7, $vf5
    vmulx.xyz $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a2)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xFC($sp)
    addiu $a0, $sp, 0xA0
    addiu $a1, $sp, 0x70
    jal vbApplyMatrixWithoutTr
    nop
    lw $a0, 0x24($s0)
    .word 0x1080002E /* beqz $a0, .L0019C8B4 */
    nop
    addiu $a1, $zero, 0x1
    jal vbGetLw
    nop
    lw $v0, 0x24($s0)
#ifndef VERSION_2001
    addiu $v0, $v0, 0xB0
#else
    addiu $v1, $v0, 0xB0
#endif
    addiu $a1, $sp, 0x30
    lq $t0, V2001(0x0, 0xB0)($v0)
    lq $t1, V2001(0x10, 0xC0)($v0)
    lq $t2, V2001(0x20, 0xD0)($v0)
#ifndef VERSION_2001
    lqc2 $vf4, 0x30($v0)
#else
    lqc2 $vf4, 0x30($v1)
#endif
    pextlw $t3, $t1, $t0
    pextuw $t4, $t1, $t0
    pextlw $t5, $zero, $t2
    pextuw $t6, $zero, $t2
    pcpyld $t0, $t5, $t3
    pcpyud $t1, $t3, $t5
    pcpyld $t2, $t6, $t4
    qmtc2.ni $t0, $vf5
    qmtc2.ni $t1, $vf6
    qmtc2.ni $t2, $vf7
    vmulax.xyz $ACC, $vf5, $vf4x
    vmadday.xyz $ACC, $vf6, $vf4y
    vmaddz.xyz $vf4, $vf7, $vf4z
    sq $t0, 0x0($a1)
    sq $t1, 0x10($a1)
    vsub.xyz $vf4, $vf0, $vf4
    sq $t2, 0x20($a1)
    sqc2 $vf4, 0x30($a1)
    addiu $a0, $sp, 0xB0
    addiu $a2, $sp, 0x70
    jal shMulMatrix
    nop
    .word 0x3C02010F /* lui $v0, %hi(D_010F6CD0) */
    .word 0x24436CD0 /* addiu $v1, $v0, %lo(D_010F6CD0) */
    addiu $v0, $sp, 0xB0
    lq $t6, 0x0($v0)
    lq $t7, 0x10($v0)
    sq $t6, 0x0($v1)
    sq $t7, 0x10($v1)
    lq $t6, 0x20($v0)
    lq $t7, 0x30($v0)
    sq $t6, 0x20($v1)
    sq $t7, 0x30($v1)
    .word 0x1000000C /* b .L0019C8E0 */
    nop
    .word 0x3C02010F /* lui $v0, %hi(D_010F6CD0) */
    .word 0x24436CD0 /* addiu $v1, $v0, %lo(D_010F6CD0) */
    addiu $v0, $sp, 0x70
    lq $t6, 0x0($v0)
    lq $t7, 0x10($v0)
    sq $t6, 0x0($v1)
    sq $t7, 0x10($v1)
    lq $t6, 0x20($v0)
    lq $t7, 0x30($v0)
    sq $t6, 0x20($v1)
    sq $t7, 0x30($v1)
    jal vbSetWorldScreenMatrix
    nop
    addiu $v0, $zero, 0x1
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x110
    jr $ra
    nop
}
