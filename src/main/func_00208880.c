/* CFLAGS: -O0 */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shGetJamesWeaponStartPos(void);
void shGetJamesWeaponEndPos(void);
void shRandF(void);
void shTSKSetTask(void);
void vwVectorToAngle(void);
void vwRotMatrixYXZ(void);
void RoomNameJms(void);
void shGetFPS(void);
void func_002C1C60(void);
asm void func_00208880(void) {
    addiu $sp, $sp, -192
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
#ifndef VERSION_2001
    addiu $v1, $zero, 0x1
    .word 0x1223000A /* beq $s1, $v1, .L002088C4 */
    nop
#endif
    addiu $v1, $zero, V2001(0x2, 0x1)
    .word 0x12230007 /* beq $s1, $v1, .L002088C4 */
    nop
    addiu $v1, $zero, V2001(0x3, 0x2)
    .word 0x12230004 /* beq $s1, $v1, .L002088C4 */
    nop
    addiu $v1, $zero, V2001(0x9, 0x3)
    .word V2001(0x1623014F, 0x16230132) /* bne $s1, $v1, .L00208DFC */
    nop
#ifndef VERSION_2001
#ifdef VERSION_SAIGO
    .word 0x3C020023 /* lui %hi(D_00209080) */
#else
    .word 0x3C020021 /* lui $v0, %hi(EFCTCartridgeDischarge) */
#endif
#ifdef VERSION_SAIGO
    .word 0x24445A70 /* addiu %lo(D_00209080) */
#else
    .word 0x24449080 /* addiu $a0, $v0, %lo(EFCTCartridgeDischarge) */
#endif
#elif defined(VERSION_PAL)
    .word 0x3C020023 /* lui %hi(D_00209080) */
    .word 0x24441160 /* addiu %lo(D_00209080) */
#else
    .word 0x3C020023 /* lui %hi(D_00209080) */
    .word 0x2444FB10 /* addiu %lo(D_00209080) */
#endif
    addiu $a1, $zero, 0x4
    jal shTSKSetTask
    nop
    paddub $s0, $v0, $zero
    .word V2001(0x12000147, 0x1200012A) /* beqz $s0, .L00208DFC */
    nop
    addiu $v0, $zero, 0x9
    sw $v0, 0x10($s0)
    sw $zero, 0xC($s0)
    addiu $a0, $sp, 0x80
    addiu $a1, $sp, 0x90
    jal shGetJamesWeaponStartPos
    nop
    addiu $a0, $sp, 0xA0
    addiu $a1, $sp, 0x90
    jal shGetJamesWeaponEndPos
    nop
    addiu $v0, $zero, V2001(0x9, 0x3)
#ifdef VERSION_SAIGO
    .word 0x12220056 /* beq s1,v0,0x1f0 */
#else
    .word V2001(0x12220055, 0x1222003C) /* beq $s1, $v0, .L00208A6C */
#endif
    nop
    addiu $v0, $zero, V2001(0x3, 0x2)
#ifdef VERSION_SAIGO
    .word 0x1222003C /* beq s1,v0,0x194 */
#else
    .word V2001(0x1222003B, 0x12220022) /* beq $s1, $v0, .L00208A10 */
#endif
    nop
    addiu $v0, $zero, V2001(0x2, 0x1)
#ifdef VERSION_SAIGO
    .word 0x12220022 /* beq s1,v0,0x138 */
#else
    .word V2001(0x12220021, 0x12220003) /* beq $s1, $v0, .L002089B4 */
#endif
    nop
#ifndef VERSION_2001
    addiu $v0, $zero, 0x1
    .word 0x12220003 /* beq $s1, $v0, .L00208948 */
    nop
#endif
#ifdef VERSION_SAIGO
    .word 0x10000060 /* beq zero,zero,0x244 */
#else
    .word V2001(0x1000005F, 0x10000049) /* b .L00208AC0 */
#endif
    nop
    addiu $v1, $sp, 0x80
    lui $v0, (0x3F19999A >> 16)
    ori $v0, $v0, (0x3F19999A & 0xFFFF)
    mtc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
#ifdef VERSION_SAIGO
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    addiu $a0, $sp, 0xA0
    lui $v0, (0x3ECCCCCD >> 16)
    ori $v0, $v0, (0x3ECCCCCD & 0xFFFF)
    mtc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
#ifdef VERSION_SAIGO
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
#ifndef VERSION_2001
#ifndef VERSION_SAIGO
    addiu $v0, $s0, 0x40
#endif
#endif
    lq $t7, 0x0($v1)
#ifndef VERSION_2001
#ifdef VERSION_SAIGO
    sq $t7, 0x40($s0)
#else
    sq $t7, 0x0($v0)
#endif
#else
    sq $t7, 0x40($s0)
#endif
    .word V2001(0x10000044, 0x1000002D) /* b .L00208AC0 */
    nop
    addiu $a0, $sp, 0xA0
    addiu $v1, $sp, 0x80
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lui $v0, (0xBEA8F5C3 >> 16)
    ori $v0, $v0, (0xBEA8F5C3 & 0xFFFF)
    mtc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
#ifdef VERSION_SAIGO
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
#ifndef VERSION_2001
#ifndef VERSION_SAIGO
    addiu $v0, $s0, 0x40
#endif
#endif
    lq $t7, 0x0($v1)
#ifndef VERSION_2001
#ifdef VERSION_SAIGO
    sq $t7, 0x40($s0)
#else
    sq $t7, 0x0($v0)
#endif
#else
    sq $t7, 0x40($s0)
#endif
    .word V2001(0x1000002D, 0x10000016) /* b .L00208AC0 */
    nop
    addiu $a0, $sp, 0xA0
    addiu $v1, $sp, 0x80
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lui $v0, (0xBDCCCCCD >> 16)
    ori $v0, $v0, (0xBDCCCCCD & 0xFFFF)
    mtc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
#ifdef VERSION_SAIGO
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
#ifndef VERSION_2001
#ifndef VERSION_SAIGO
    addiu $v0, $s0, 0x40
#endif
    lq $t7, 0x0($v1)
#ifdef VERSION_SAIGO
    sq $t7, 0x40($s0)
#else
    sq $t7, 0x0($v0)
#endif
    .word 0x10000016 /* b .L00208AC0 */
    nop
    addiu $a0, $sp, 0xA0
    addiu $v1, $sp, 0x80
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lui $v0, (0xBDCCCCCD >> 16)
    ori $v0, $v0, (0xBDCCCCCD & 0xFFFF)
    mtc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
#ifndef VERSION_SAIGO
    addiu $v0, $s0, 0x40
#endif
#endif
    lq $t7, 0x0($v1)
#ifndef VERSION_2001
#ifdef VERSION_SAIGO
    sq $t7, 0x40($s0)
#else
    sq $t7, 0x0($v0)
#endif
#else
    sq $t7, 0x40($s0)
#endif
    addiu $a0, $sp, 0x30
    addiu $a1, $sp, 0x90
    jal vwVectorToAngle
    nop
#ifndef VERSION_2001
#ifndef VERSION_SAIGO
    addiu $v1, $s0, 0x60
#endif
#endif
    addiu $v0, $sp, 0x30
    lq $t7, 0x0($v0)
#ifndef VERSION_2001
#ifdef VERSION_SAIGO
    sq $t7, 0x60($s0)
#else
    sq $t7, 0x0($v1)
#endif
#else
    sq $t7, 0x60($s0)
#endif
    jal shRandF
    nop
    lui $v0, (0xC111361E >> 16)
    ori $v0, $v0, (0xC111361E & 0xFFFF)
    mtc1 $v0, $f1
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x70($s0)
    sw $zero, 0x74($s0)
    jal shRandF
    nop
    lui $v0, (0x40EA927F >> 16)
    ori $v0, $v0, (0x40EA927F & 0xFFFF)
    mtc1 $v0, $f1
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x78($s0)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0x7C($s0)
#ifndef VERSION_2001
    addiu $v0, $zero, 0x3
    .word 0x12220040 /* beq $s1, $v0, .L00208C34 */
    nop
#endif
    addiu $v0, $zero, V2001(0x9, 0x3)
    .word 0x1222003D /* beq $s1, $v0, .L00208C34 */
    nop
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f1, $f1, $f0
    lui $v0, (0x443B8000 >> 16)
    ori $v0, $v0, (0x443B8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f0, $f1
    swc1 $f0, 0xB0($sp)
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f1, $f1, $f0
    lui $v0, (0xC47A0000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f0, $f1
    swc1 $f0, 0xB4($sp)
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f1, $f1, $f0
    lui $v0, (0xC3C80000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f0, $f1
    swc1 $f0, 0xB8($sp)
    .word 0x10000034 /* b .L00208D00 */
    nop
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f0, $f1, $f0
    nop
    swc1 $f0, 0xB0($sp)
    sw $zero, 0xB4($sp)
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f0, $f1, $f0
    nop
    nop
    swc1 $f0, 0xB8($sp)
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x40A00000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f1, $f1, $f0
    lwc1 $f0, 0x44($s0)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x44($s0)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xBC($sp)
    addiu $a1, $sp, 0x40
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a1)
    sqc2 $vf4, 0x20($a1)
    sqc2 $vf5, 0x10($a1)
    sqc2 $vf6, 0x0($a1)
    addiu $a0, $sp, 0x30
    jal vwRotMatrixYXZ
    nop
    addiu $a0, $s0, 0x50
    addiu $v1, $sp, 0x40
    addiu $v0, $sp, 0xB0
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a0)
    jal shGetFPS
    nop
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f12, $f1, $f0
    jal func_002C1C60
    nop
    sw $v0, 0x84($s0)
    addiu $v0, $zero, 0x1
    sw $v0, 0x88($s0)
    sw $s1, 0x80($s0)
    jal RoomNameJms
    nop
    sq $zero, 0x90($s0)
    addiu $v1, $zero, 0x24
    .word 0x1043000D /* beq $v0, $v1, .L00208DE8 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10430004 /* beq $v0, $v1, .L00208DD0 */
    nop
    sw $zero, 0x8C($s0)
    .word 0x1000000C /* b .L00208DFC */
    nop
    sw $v1, 0x8C($s0)
    lui $v1, (0xC69C4000 >> 16)
    ori $v1, $v1, (0xC69C4000 & 0xFFFF)
    sw $v1, 0x90($s0)
    .word 0x10000006 /* b .L00208DFC */
    nop
    addiu $v1, $zero, 0x3
    sw $v1, 0x8C($s0)
    lui $v1, (0xC7C34D80 >> 16)
    ori $v1, $v1, (0xC7C34D80 & 0xFFFF)
    sw $v1, 0x98($s0)
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0xC0
    jr $ra
    nop
}
