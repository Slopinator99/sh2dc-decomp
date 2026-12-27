/* CFLAGS: -O0 */
#include "version.h"
/* fogSetLocalPosV (src/Fog/fog.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_005BA310[];
extern char D_005BA330[];
extern char D_005BA340[];
asm void fogSetLocalPosV(void) {
    lui $v1, (0x70003FE0 >> 16)
    ori $a2, $v1, (0x70003FF0 & 0xFFFF)
    ori $a1, $v1, (0x70003FE0 & 0xFFFF)
    .word 0x3C03005C /* lui $v1, %hi(D_005BA330) */
    .word 0x2464A330 /* addiu $a0, $v1, %lo(D_005BA330) */
    la $v1, D_005BA310
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a2)
    lwc1 $f1, 0x0($a2)
    lwc1 $f8, 0x4($a2)
    lwc1 $f9, 0x8($a2)
    mula.s $f1, $f1
    madda.s $f8, $f8
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F8) */
    .word 0x9423A3F8 /* lhu $v1, %lo(D_005BA3F8)($at) */
    andi $v1, $v1, 0x20
    .word 0x10600009 /* beqz $v1, .L0017282C */
    nop
    la $v1, D_005BA340
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a1)
    lwc1 $f2, 0x8($a2)
    abs.s $f2, $f2
    lwc1 $f0, 0x0($a2)
    div.s $f2, $f0, $f2
#endif
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F8) */
    .word 0x9423A3F8 /* lhu $v1, %lo(D_005BA3F8)($at) */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    andi $v1, $v1, 0x20
#else
    andi $v1, $v1, 0x800
#endif
    .word 0x10600009 /* beqz $v1, .L00172860 */
    nop
    la $v1, D_005BA340
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a1)
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    lwc1 $f2, 0x8($a2)
#else
    lwc1 $f2, 0x0($a2)
#endif
    abs.s $f2, $f2
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    lwc1 $f0, 0x0($a2)
#else
    lwc1 $f0, 0x8($a2)
#endif
    div.s $f2, $f0, $f2
    lui $v1, (0x44FA0000 >> 16)
    mtc1 $v1, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010013 /* bc1t .L001728C4 */
    nop
    nop
    nop
    div.s $f0, $f0, $f1
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a2)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a2)
    .word 0x3C03005C /* lui $v1, %hi(D_005BA340) */
    .word 0x2464A340 /* addiu $a0, $v1, %lo(D_005BA340) */
    la $v1, D_005BA310
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a2)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    .word 0x1000000F /* b .L001728FC */
    nop
    .word 0x3C03005C /* lui $v1, %hi(D_005BA340) */
    .word 0x2464A340 /* addiu $a0, $v1, %lo(D_005BA340) */
    la $v1, D_005BA330
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a0)
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F2) */
    .word 0x8023A3F2 /* lb $v1, %lo(D_005BA3F2)($at) */
    .word 0x10600005 /* beqz $v1, .L001728FC */
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E0) */
    .word 0xC420A3E0 /* lwc1 $f0, %lo(D_005BA3E0)($at) */
    .word 0x3C01005C /* lui $at, %hi(D_005BA340 + 0x4) */
    .word 0xE420A344 /* swc1 $f0, %lo(D_005BA340 + 0x4)($at) */
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F8) */
    .word 0x9423A3F8 /* lhu $v1, %lo(D_005BA3F8)($at) */
    andi $v1, $v1, 0x20
    .word 0x1060001E /* beqz $v1, .L00172984 */
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA3C8) */
    .word 0xC423A3C8 /* lwc1 $f3, %lo(D_005BA3C8)($at) */
    lwc1 $f1, 0x8($a1)
    .word 0x3C01005C /* lui $at, %hi(D_005BA338) */
    .word 0xC420A338 /* lwc1 $f0, %lo(D_005BA338)($at) */
    sub.s $f0, $f1, $f0
    mul.s $f2, $f2, $f0
    c.le.s $f2, $f3
    nop
    .word 0x45010002 /* bc1t .L00172940 */
    nop
    mov.s $f2, $f3
    neg.s $f0, $f3
    c.lt.s $f2, $f0
    nop
    .word 0x45000002 /* bc1f .L00172958 */
    nop
    mov.s $f2, $f0
    .word 0x3C01005C /* lui $at, %hi(D_005BA340) */
    .word 0xC420A340 /* lwc1 $f0, %lo(D_005BA340)($at) */
    add.s $f0, $f0, $f2
    .word 0x3C01005C /* lui $at, %hi(D_005BA340) */
    .word 0xE420A340 /* swc1 $f0, %lo(D_005BA340)($at) */
    lwc1 $f0, 0x4($a1)
    .word 0x3C01005C /* lui $at, %hi(D_005BA340 + 0x4) */
    .word 0xE420A344 /* swc1 $f0, %lo(D_005BA340 + 0x4)($at) */
    lwc1 $f0, 0x8($a1)
    .word 0x3C01005C /* lui $at, %hi(D_005BA340 + 0x8) */
    .word 0xE420A348 /* swc1 $f0, %lo(D_005BA340 + 0x8)($at) */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F8) */
    .word 0x9423A3F8 /* lhu $v1, %lo(D_005BA3F8)($at) */
    andi $v1, $v1, 0x800
    .word 0x1060001E /* beqz $v1, .L00172A0C */
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA3C8) */
    .word 0xC423A3C8 /* lwc1 $f3, %lo(D_005BA3C8)($at) */
    lwc1 $f1, 0x0($a1)
    .word 0x3C01005C /* lui $at, %hi(D_005BA330) */
    .word 0xC420A330 /* lwc1 $f0, %lo(D_005BA330)($at) */
    sub.s $f0, $f1, $f0
    mul.s $f2, $f2, $f0
    c.le.s $f2, $f3
    nop
    .word 0x45010002 /* bc1t .L001729C8 */
    nop
    mov.s $f2, $f3
    neg.s $f0, $f3
    c.lt.s $f2, $f0
    nop
    .word 0x45000002 /* bc1f .L001729E0 */
    nop
    mov.s $f2, $f0
    lwc1 $f0, 0x0($a1)
    .word 0x3C01005C /* lui $at, %hi(D_005BA340) */
    .word 0xE420A340 /* swc1 $f0, %lo(D_005BA340)($at) */
    lwc1 $f0, 0x4($a1)
    .word 0x3C01005C /* lui $at, %hi(D_005BA340 + 0x4) */
    .word 0xE420A344 /* swc1 $f0, %lo(D_005BA340 + 0x4)($at) */
    .word 0x3C01005C /* lui $at, %hi(D_005BA340 + 0x8) */
    .word 0xC420A348 /* lwc1 $f0, %lo(D_005BA340 + 0x8)($at) */
    add.s $f0, $f0, $f2
    .word 0x3C01005C /* lui $at, %hi(D_005BA340 + 0x8) */
    .word 0xE420A348 /* swc1 $f0, %lo(D_005BA340 + 0x8)($at) */
#endif
    jr $ra
    nop
}
