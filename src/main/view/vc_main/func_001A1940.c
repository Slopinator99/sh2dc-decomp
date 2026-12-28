/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* vcMakeIdealCamPosForLocusCircleCam (src/view/vc_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shAngleRegulate(void);
void shAtan2(void);
void shSinF(void);
void shCosF(void);
asm void vcMakeIdealCamPosForLocusCircleCam(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $a1, $zero
    lui $at, (0x10000 >> 16)
    addu $at, $a1, $at
    lw $v0, -21968($at)
    lwc1 $f12, 0x78($v0)
    jal shAngleRegulate
    nop
    mov.s $f21, $f0
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21968($at)
    lwc1 $f22, 0x7C($v0)
    .word 0x3C01010F /* lui $at, %hi(D_010F6DD8) */
    .word 0x94226DD8 /* lhu $v0, %lo(D_010F6DD8)($at) */
    andi $v0, $v0, 0x20
    .word 0x10400088 /* beqz $v0, .L001A1BC0 */
    nop
    sq $zero, 0x210($s0)
    addiu $v0, $s0, 0x200
    sqc2 $vf0, 0x0($v0)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lwc1 $f1, -21916($at)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lwc1 $f0, -21920($at)
    sub.s $f0, $f1, $f0
    abs.s $f0, $f0
    swc1 $f0, 0x210($s0)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lwc1 $f1, -21908($at)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lwc1 $f0, -21912($at)
    sub.s $f0, $f1, $f0
    abs.s $f0, $f0
    swc1 $f0, 0x218($s0)
    lui $v0, (0xC0490FDB >> 16)
    ori $v0, $v0, (0xC0490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f0, $f21
    nop
    .word 0x4500001B /* bc1f .L001A1A80 */
    nop
    lui $v0, (0xBFC90FDB >> 16)
    ori $v0, $v0, (0xBFC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f21, $f0
    nop
    .word 0x45000013 /* bc1f .L001A1A80 */
    nop
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21968($at)
    lwc1 $f1, 0x10($v0)
    lwc1 $f0, 0x0($v0)
    max.s $f0, $f0, $f1
    nop
    swc1 $f0, 0x200($s0)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21968($at)
    lwc1 $f1, 0x14($v0)
    lwc1 $f0, 0x4($v0)
    max.s $f0, $f0, $f1
    nop
    swc1 $f0, 0x208($s0)
    .word 0x10000051 /* b .L001A1BC0 */
    nop
    lui $v0, (0xBFC90FDB >> 16)
    ori $v0, $v0, (0xBFC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f0, $f21
    nop
    .word 0x45000019 /* bc1f .L001A1B00 */
    nop
    mtc1 $zero, $f0
    nop
    c.lt.s $f21, $f0
    nop
    .word 0x45000013 /* bc1f .L001A1B00 */
    nop
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21968($at)
    lwc1 $f1, 0x10($v0)
    lwc1 $f0, 0x0($v0)
    max.s $f0, $f0, $f1
    nop
    swc1 $f0, 0x200($s0)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21968($at)
    lwc1 $f1, 0x14($v0)
    lwc1 $f0, 0x4($v0)
    min.s $f0, $f0, $f1
    nop
    swc1 $f0, 0x208($s0)
    .word 0x10000031 /* b .L001A1BC0 */
    nop
    mtc1 $zero, $f0
    nop
    c.le.s $f0, $f21
    nop
    .word 0x4500001B /* bc1f .L001A1B80 */
    nop
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f21, $f0
    nop
    .word 0x45000013 /* bc1f .L001A1B80 */
    nop
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21968($at)
    lwc1 $f1, 0x10($v0)
    lwc1 $f0, 0x0($v0)
    min.s $f0, $f0, $f1
    nop
    swc1 $f0, 0x200($s0)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21968($at)
    lwc1 $f1, 0x14($v0)
    lwc1 $f0, 0x4($v0)
    min.s $f0, $f0, $f1
    nop
    swc1 $f0, 0x208($s0)
    .word 0x10000011 /* b .L001A1BC0 */
    nop
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21968($at)
    lwc1 $f1, 0x10($v0)
    lwc1 $f0, 0x0($v0)
    min.s $f0, $f0, $f1
    nop
    swc1 $f0, 0x200($s0)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21968($at)
    lwc1 $f1, 0x14($v0)
    lwc1 $f0, 0x4($v0)
    max.s $f0, $f0, $f1
    nop
    swc1 $f0, 0x208($s0)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21968($at)
    lwc1 $f2, 0x70($v0)
    mtc1 $zero, $f1
    nop
    c.eq.s $f1, $f2
    nop
    .word 0x4501000E /* bc1t .L001A1C1C */
    nop
    lwc1 $f0, 0x74($v0)
    c.eq.s $f1, $f0
    nop
    .word 0x45010009 /* bc1t .L001A1C1C */
    nop
    swc1 $f2, 0x40($sp)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21968($at)
    lwc1 $f0, 0x74($v0)
    swc1 $f0, 0x48($sp)
    .word V2001(0x10000005, 0x10000004) /* b .L001A1C2C */
    nop
#ifndef VERSION_2001
    addiu $v1, $sp, 0x40
    addiu $v0, $s0, 0x200
    lq $t7, 0x0($v0)
    sq $t7, 0x0($v1)
    addiu $v1, $sp, 0x50
    addiu $v0, $s0, 0x210
    lq $t7, 0x0($v0)
    sq $t7, 0x0($v1)
#else
    addiu $v0, $sp, 0x40
    lq $t7, 0x200($s0)
    sq $t7, 0x0($v0)
    addiu $v0, $sp, 0x50
    lq $t7, 0x210($s0)
    sq $t7, 0x0($v0)
#endif
    lwc1 $f1, 0x1A8($s0)
    lwc1 $f0, 0x48($sp)
    sub.s $f12, $f1, $f0
    lwc1 $f1, 0x1A0($s0)
    lwc1 $f0, 0x40($sp)
    sub.s $f13, $f1, $f0
    jal shAtan2
    nop
    sub.s $f20, $f0, $f21
    lui $v1, (0x40000000 >> 16)
    mtc1 $v1, $f0
    nop
    mul.s $f20, $f20, $f0
    lui $v1, (0xC0490FDB >> 16)
    ori $v1, $v1, (0xC0490FDB & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.le.s $f0, $f21
    nop
    .word 0x45000044 /* bc1f .L001A1D9C */
    nop
    lui $v1, (0xBFC90FDB >> 16)
    ori $v1, $v1, (0xBFC90FDB & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.lt.s $f21, $f0
    nop
    .word 0x4500003C /* bc1f .L001A1D9C */
    nop
    mtc1 $zero, $f0
    nop
    c.le.s $f20, $f0
    nop
    .word 0x45010014 /* bc1t .L001A1D14 */
    nop
    mov.s $f12, $f20
    jal shSinF
    nop
    mul.s $f2, $f22, $f0
    lwc1 $f1, 0x40($sp)
    lwc1 $f0, 0x50($sp)
    sub.s $f0, $f1, $f0
    sub.s $f0, $f0, $f2
    swc1 $f0, 0x0($s1)
    mov.s $f12, $f20
    jal shCosF
    nop
    lwc1 $f1, 0x58($sp)
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x48($sp)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x8($s1)
    .word 0x100000EA /* b .L001A20B8 */
    nop
    c.lt.s $f20, $f0
    nop
    .word 0x45000015 /* bc1f .L001A1D74 */
    nop
    mov.s $f12, $f20
    jal shCosF
    nop
    lwc1 $f1, 0x50($sp)
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x40($sp)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x0($s1)
    mov.s $f12, $f20
    jal shSinF
    nop
    neg.s $f0, $f0
    mul.s $f2, $f22, $f0
    lwc1 $f1, 0x48($sp)
    lwc1 $f0, 0x58($sp)
    sub.s $f0, $f1, $f0
    sub.s $f0, $f0, $f2
    swc1 $f0, 0x8($s1)
    .word 0x100000D2 /* b .L001A20B8 */
    nop
    lwc1 $f1, 0x40($sp)
    lwc1 $f0, 0x50($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x0($s1)
    lwc1 $f1, 0x48($sp)
    lwc1 $f0, 0x58($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x8($s1)
    .word 0x100000C8 /* b .L001A20B8 */
    nop
    lui $v1, (0xBFC90FDB >> 16)
    ori $v1, $v1, (0xBFC90FDB & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.le.s $f0, $f21
    nop
    .word 0x45000040 /* bc1f .L001A1EB8 */
    nop
    mtc1 $zero, $f0
    nop
    c.lt.s $f21, $f0
    nop
    .word 0x4500003A /* bc1f .L001A1EB8 */
    nop
    c.le.s $f20, $f0
    nop
    .word 0x45010014 /* bc1t .L001A1E30 */
    nop
    mov.s $f12, $f20
    jal shCosF
    nop
    lwc1 $f1, 0x50($sp)
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x40($sp)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x0($s1)
    mov.s $f12, $f20
    jal shSinF
    nop
    mul.s $f2, $f22, $f0
    lwc1 $f1, 0x48($sp)
    lwc1 $f0, 0x58($sp)
    add.s $f0, $f1, $f0
    add.s $f0, $f0, $f2
    swc1 $f0, 0x8($s1)
    .word 0x100000A3 /* b .L001A20B8 */
    nop
    c.lt.s $f20, $f0
    nop
    .word 0x45000015 /* bc1f .L001A1E90 */
    nop
    mov.s $f12, $f20
    jal shSinF
    nop
    neg.s $f0, $f0
    mul.s $f2, $f22, $f0
    lwc1 $f1, 0x40($sp)
    lwc1 $f0, 0x50($sp)
    sub.s $f0, $f1, $f0
    sub.s $f0, $f0, $f2
    swc1 $f0, 0x0($s1)
    mov.s $f12, $f20
    jal shCosF
    nop
    lwc1 $f1, 0x58($sp)
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x48($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x8($s1)
    .word 0x1000008B /* b .L001A20B8 */
    nop
    lwc1 $f1, 0x40($sp)
    lwc1 $f0, 0x50($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x0($s1)
    lwc1 $f1, 0x48($sp)
    lwc1 $f0, 0x58($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x8($s1)
    .word 0x10000081 /* b .L001A20B8 */
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f1, $f21
    nop
    .word 0x45000042 /* bc1f .L001A1FD4 */
    nop
    lui $v1, (0x3FC90FDB >> 16)
    ori $v1, $v1, (0x3FC90FDB & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.lt.s $f21, $f0
    nop
    .word 0x4500003A /* bc1f .L001A1FD4 */
    nop
    c.le.s $f20, $f1
    nop
    .word 0x45010014 /* bc1t .L001A1F4C */
    nop
    mov.s $f12, $f20
    jal shSinF
    nop
    mul.s $f2, $f22, $f0
    lwc1 $f1, 0x40($sp)
    lwc1 $f0, 0x50($sp)
    add.s $f0, $f1, $f0
    add.s $f0, $f0, $f2
    swc1 $f0, 0x0($s1)
    mov.s $f12, $f20
    jal shCosF
    nop
    lwc1 $f1, 0x58($sp)
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x48($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x8($s1)
    .word 0x1000005C /* b .L001A20B8 */
    nop
    c.lt.s $f20, $f1
    nop
    .word 0x45000015 /* bc1f .L001A1FAC */
    nop
    mov.s $f12, $f20
    jal shCosF
    nop
    lwc1 $f1, 0x50($sp)
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x40($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x0($s1)
    mov.s $f12, $f20
    jal shSinF
    nop
    neg.s $f0, $f0
    mul.s $f2, $f22, $f0
    lwc1 $f1, 0x48($sp)
    lwc1 $f0, 0x58($sp)
    add.s $f0, $f1, $f0
    add.s $f0, $f0, $f2
    swc1 $f0, 0x8($s1)
    .word 0x10000044 /* b .L001A20B8 */
    nop
    lwc1 $f1, 0x40($sp)
    lwc1 $f0, 0x50($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x0($s1)
    lwc1 $f1, 0x48($sp)
    lwc1 $f0, 0x58($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x8($s1)
    .word 0x1000003A /* b .L001A20B8 */
    nop
    mtc1 $zero, $f0
    nop
    c.le.s $f20, $f0
    nop
    .word 0x45010014 /* bc1t .L001A2038 */
    nop
    mov.s $f12, $f20
    jal shCosF
    nop
    lwc1 $f1, 0x50($sp)
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x40($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x0($s1)
    mov.s $f12, $f20
    jal shSinF
    nop
    mul.s $f2, $f22, $f0
    lwc1 $f1, 0x48($sp)
    lwc1 $f0, 0x58($sp)
    sub.s $f0, $f1, $f0
    sub.s $f0, $f0, $f2
    swc1 $f0, 0x8($s1)
    .word 0x10000021 /* b .L001A20B8 */
    nop
    c.lt.s $f20, $f0
    nop
    .word 0x45000015 /* bc1f .L001A2098 */
    nop
    mov.s $f12, $f20
    jal shSinF
    nop
    neg.s $f0, $f0
    mul.s $f2, $f22, $f0
    lwc1 $f1, 0x40($sp)
    lwc1 $f0, 0x50($sp)
    add.s $f0, $f1, $f0
    add.s $f0, $f0, $f2
    swc1 $f0, 0x0($s1)
    mov.s $f12, $f20
    jal shCosF
    nop
    lwc1 $f1, 0x58($sp)
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x48($sp)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x8($s1)
    .word 0x10000009 /* b .L001A20B8 */
    nop
    lwc1 $f1, 0x40($sp)
    lwc1 $f0, 0x50($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x0($s1)
    lwc1 $f1, 0x48($sp)
    lwc1 $f0, 0x58($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x8($s1)
    lwc1 $f0, 0xA4($s0)
    swc1 $f0, 0x4($s1)
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
