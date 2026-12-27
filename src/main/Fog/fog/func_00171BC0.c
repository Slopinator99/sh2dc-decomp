/* fogMakePacket (src/Fog/fog.c, beta debug symbols, gap) */
#include "version.h"
extern char D_005BA310[];
void fog_view_screen_fog(void);
void fogSetFloorY(void);
void spkSetOTPacketS(void);
void spkSetOTPacketS_asm(void);
void fogMakePacket2(void);
asm void fogMakePacket(void) {
    addiu $sp, $sp, -0x60
    sq $ra, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f23, 0xC($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    .word 0x3C01005C /* lui $at, %hi(D_005BA400) */
    .word 0x8C24A400 /* lw $a0, %lo(D_005BA400)($at) */
    sra $v1, $a0, 6
    .word 0x04810003 /* bgez $a0, .L00171C04 */
    nop
    addiu $v1, $a0, 0x3F
    sra $v1, $v1, 6
    mtc1 $v1, $f0
    nop
    cvt.s.w $f1, $f0
    .word 0x3C01005C /* lui $at, %hi(D_005BA3D4) */
    .word 0xC420A3D4 /* lwc1 $f0, %lo(D_005BA3D4)($at) */
    div.s $f1, $f1, $f0
    lui $v1, (0x42800000 >> 16)
    mtc1 $v1, $f0
    nop
    add.s $f23, $f0, $f1
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E4) */
    .word 0x8423A3E4 /* lh $v1, %lo(D_005BA3E4)($at) */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x18600181 /* blez $v1, .L0017225C */
#else
    .word 0x18600189 /* blez $v1, .L0017225C */
#endif
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F8) */
    .word 0x9424A3F8 /* lhu $a0, %lo(D_005BA3F8)($at) */
    andi $v1, $a0, 0x200
    .word 0x10600006 /* beqz $v1, .L00171C64 */
    nop
    andi $v1, $a0, 0xFDFF
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F8) */
    .word 0xA423A3F8 /* sh $v1, %lo(D_005BA3F8)($at) */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x10000177 /* b .L0017225C */
#else
    .word 0x1000017F /* b .L0017225C */
#endif
    nop
    andi $v0, $a0, 0x400
    .word 0x1040000B /* beqz $v0, .L00171C98 */
    nop
    jal fog_view_screen_fog
    nop
    .word 0x3C03005C /* lui $v1, %hi(D_005BA320) */
    .word 0x2464A320 /* addiu $a0, $v1, %lo(D_005BA320) */
    la $v1, D_005BA310
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a0)
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1000016A /* b .L0017225C */
#else
    .word 0x10000172 /* b .L0017225C */
#endif
    nop
    .word 0x3C01005A /* lui $at, %hi(D_005A4580) */
    .word 0x8C244580 /* lw $a0, %lo(D_005A4580)($at) */
    lui $v0, (0x8000FFFF >> 16)
    ori $a1, $v0, (0x8000FFFF & 0xFFFF)
    paddub $a2, $zero, $zero
    jal spkSetOTPacketS
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F8) */
    .word 0x9428A3F8 /* lhu $t0, %lo(D_005BA3F8)($at) */
    andi $t0, $t0, 0x8
    .word 0x11000005 /* beqz $t0, .L00171CD8 */
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA334) */
    .word 0xC42CA334 /* lwc1 $f12, %lo(D_005BA334)($at) */
    jal fogSetFloorY
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F8) */
    .word 0x9428A3F8 /* lhu $t0, %lo(D_005BA3F8)($at) */
    andi $t0, $t0, 0x10
    .word 0x11000003 /* beqz $t0, .L00171CF4 */
    nop
    lui $t0, (0x42800000 >> 16)
    mtc1 $t0, $f23
    .word 0x3C01005C /* lui $at, %hi(D_005BA3D4) */
    .word 0xC436A3D4 /* lwc1 $f22, %lo(D_005BA3D4)($at) */
    lui $t0, (0x442F0000 >> 16)
    mtc1 $t0, $f21
    nop
    c.le.s $f22, $f21
    nop
    .word 0x45010006 /* bc1t .L00171D2C */
    nop
    lui $t0, (0x42800000 >> 16)
    mtc1 $t0, $f20
    nop
    add.s $f20, $f20, $f22
    sub.s $f23, $f20, $f21
    lui $t0, (0x46FFFE00 >> 16)
    ori $t0, $t0, (0x46FFFE00 & 0xFFFF)
    mtc1 $t0, $f20
    nop
    sub.s $f21, $f20, $f23
    lui $t0, (0x40000000 >> 16)
    mtc1 $t0, $f20
    nop
    div.s $f21, $f21, $f20
    add.s $f20, $f21, $f23
    .word 0x3C01002D /* lui $at, %hi(D_002D476C) */
    .word 0xE434476C /* swc1 $f20, %lo(D_002D476C)($at) */
    .word 0x3C01002D /* lui $at, %hi(D_002D477C) */
    .word 0xE435477C /* swc1 $f21, %lo(D_002D477C)($at) */
    .word 0x3C01002D /* lui $at, %hi(D_002D47A0) */
    .word 0xE43747A0 /* swc1 $f23, %lo(D_002D47A0)($at) */
    lui $t0, (0x44000000 >> 16)
    mtc1 $t0, $f20
    nop
    add.s $f20, $f20, $f23
    .word 0x3C01002D /* lui $at, %hi(D_002D47A4) */
    .word 0xE43447A4 /* swc1 $f20, %lo(D_002D47A4)($at) */
    .word 0x3C01005C /* lui $at, %hi(D_005BA400) */
    .word 0xAC20A400 /* sw $zero, %lo(D_005BA400)($at) */
    .word 0x3C08002D /* lui $t0, %hi(D_002D47D0) */
    .word 0x251047D0 /* addiu $s0, $t0, %lo(D_002D47D0) */
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E4) */
    .word 0x8431A3E4 /* lh $s1, %lo(D_005BA3E4)($at) */
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F8) */
    .word 0x9428A3F8 /* lhu $t0, %lo(D_005BA3F8)($at) */
    andi $s2, $t0, 0x4
    .word 0x3C08005C /* lui $t0, %hi(D_005BA400) */
    .word 0x2513A400 /* addiu $s3, $t0, %lo(D_005BA400) */
    .word 0x3C01005C /* lui $at, %hi(D_005BA3FC) */
    .word 0x8C2DA3FC /* lw $t5, %lo(D_005BA3FC)($at) */
    nop
    lw $t0, 0x8($s0)
    lw $t1, 0xC($s0)
    lw $t2, 0x10($s0)
    lqc2 $vf20, 0x0($t0)
    lqc2 $vf21, 0x10($t0)
    lqc2 $vf22, 0x20($t0)
    lqc2 $vf23, 0x30($t0)
    lqc2 $vf24, 0x40($t0)
    lqc2 $vf25, 0x50($t0)
    lqc2 $vf26, 0x60($t0)
    lqc2 $vf12, 0x0($t1)
    lqc2 $vf13, 0x10($t1)
    lqc2 $vf14, 0x20($t1)
    lqc2 $vf15, 0x30($t1)
    lqc2 $vf16, 0x0($t2)
    lqc2 $vf17, 0x10($t2)
    lqc2 $vf18, 0x20($t2)
    lqc2 $vf19, 0x30($t2)
    lw $t3, 0x14($s0)
    lw $t4, 0x18($s0)
    lqc2 $vf28, 0x0($t3)
    lqc2 $vf27, 0x0($t4)
    vsub.xyz $vf9, $vf27, $vf28
    vmul.xyz $vf8, $vf9, $vf9
    vaddy.x $vf8, $vf8, $vf8y
    vaddz.x $vf8, $vf8, $vf8z
    vdiv $Q, $vf8y, $vf8x
    lw $t4, 0x1C($s0)
    lqc2 $vf27, 0x0($t4)
    vwaitq
    vsubq.w $vf8, $vf0, $Q
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    vnop
    vnop
#endif
    .word 0x4B8803BD /* .word 0x4B8803BD # vsqrt $Q, $vf8w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    pextlb $t5, $zero, $t5
    pextlh $t5, $zero, $t5
    qmtc2.ni $t5, $vf30
    vwaitq
    vaddq.z $vf7, $vf0, $Q
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    vnop
    vnop
#endif
    vdiv $Q, $vf0w, $vf7z
    vitof0.xyzw $vf30, $vf30
    vmulw.xyzw $vf30, $vf30, $vf24w
    vwaitq
    vmulq.w $vf7, $vf0, $Q
    xor $t0, $t0, $t0
    lw $t1, 0x0($s0)
    lw $t2, 0x4($s0)
    lqc2 $vf4, 0x0($t1)
    vmulax.xyzw $ACC, $vf12, $vf4x
    vmadday.xyzw $ACC, $vf13, $vf4y
    vmaddaz.xyzw $ACC, $vf14, $vf4z
    vmaddw.xyzw $vf5, $vf15, $vf4w
    vdiv $Q, $vf0w, $vf5w
    lqc2 $vf29, 0x40($t1)
    vaddz.xy $vf8, $vf0, $vf29z
    qmfc2.ni $t4, $vf8
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x198000D0 /* blez $t4, .L001721F8 */
#else
    .word 0x198000D4 /* blez $t4, .L001721F8 */
#endif
    nop
    vwaitq
    vmulq.xyz $vf5, $vf5, $Q
    vaddq.x $vf6, $vf0, $Q
    vaddz.y $vf10, $vf0, $vf5z
    vsub.xyw $vf9, $vf5, $vf20
    qmfc2.ni $t4, $vf10
    vmulx.z $vf8, $vf20, $vf6x
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x058000C7 /* bltz $t4, .L001721F8 */
#else
    .word 0x058000CB /* bltz $t4, .L001721F8 */
#endif
    vabs.xyw $vf9, $vf9
    vsubz.xy $vf9, $vf9, $vf8z
    vsub.xyw $vf8, $vf21, $vf9
    vnop
    vnop
    vnop
    vnop
    vnop
    cfc2.ni $t4, $vi16
    andi $t4, $t4, 0x2
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x158000BC /* bnez $t4, .L001721F8 */
#else
    .word 0x158000C0 /* bnez $t4, .L001721F8 */
#endif
    nop
    .word 0x5240000E /* beql $s2, $zero, .L00171F38 */
    addi $t3, $zero, 0x80
    vsub.xyz $vf8, $vf4, $vf27
    vmul.xyz $vf8, $vf8, $vf8
    vaddy.x $vf8, $vf8, $vf8y
    vaddz.x $vf8, $vf8, $vf8z
    .word 0x4A0803BD /* .word 0x4A0803BD # vsqrt $Q, $vf8x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    vwaitq
    vmulq.y $vf8, $vf25, $Q
    vsuby.x $vf8, $vf25, $vf8y
    vftoi0.x $vf8, $vf8
    qmfc2.ni $t3, $vf8
    sll $t3, $t3, 0
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x196000AD /* blez $t3, .L001721F8 */
#else
    .word 0x196000B1 /* blez $t3, .L001721F8 */
#endif
    nop
    vsub.y $vf8, $vf23, $vf4
    qmfc2.ni $t4, $vf8
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x198000A9 /* blez $t4, .L001721F8 */
#else
    .word 0x198000AD /* blez $t4, .L001721F8 */
#endif
    vaddw.xy $vf7, $vf0, $vf0w
    vsuby.x $vf8, $vf22, $vf8y
    qmfc2.ni $t4, $vf8
    sll $t4, $t4, 0
    .word 0x19800008 /* blez $t4, .L00171F78 */
    vaddy.x $vf8, $vf0, $vf8y
    vmulw.x $vf7, $vf8, $vf22w
    vsubz.x $vf8, $vf7, $vf7z
    qmfc2.ni $t4, $vf8
    sll $t4, $t4, 0
    .word 0x05810002 /* bgez $t4, .L00171F78 */
    vaddx.y $vf8, $vf0, $vf7x
    vmulw.y $vf7, $vf8, $vf7w
    vaddw.y $vf8, $vf0, $vf5w
    vsub.y $vf8, $vf8, $vf24
    qmfc2.ni $t4, $vf8
    .word 0x05810003 /* bgez $t4, .L00171F94 */
    vsubx.w $vf8, $vf5, $vf24x
    vmulz.w $vf8, $vf8, $vf24z
    vmulw.z $vf29, $vf29, $vf8w
    vmulx.z $vf29, $vf29, $vf7x
    vaddz.x $vf11, $vf0, $vf5z
    vftoi0.x $vf11, $vf11
    qmfc2.ni $t7, $vf11
    lqc2 $vf8, 0x10($t1)
    vmulz.x $vf6, $vf6, $vf22z
    vmulax.xy $ACC, $vf16, $vf8x
    vmadday.xy $ACC, $vf17, $vf8y
    vmaddz.xy $vf8, $vf18, $vf8z
    vmuly.x $vf7, $vf8, $vf8y
    qmfc2.ni $t4, $vf7
    sll $t4, $t4, 0
    .word 0x05820001 /* bltzl $t4, .L00171FCC */
    vsub.x $vf7, $vf0, $vf7
    vftoi4.xy $vf11, $vf5
    qmfc2.ni $t5, $vf11
    pexch $t5, $t5
    pextlw $t5, $t7, $t5
    sd $t5, 0x28($t2)
    .word 0x4A0703BD /* .word 0x4A0703BD # vsqrt $Q, $vf7x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    vabs.xy $vf8, $vf8
    vaddz.x $vf7, $vf0, $vf26z
    vwaitq
    vmulq.x $vf7, $vf7, $Q
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    vnop
    vnop
#endif
    .word 0x4A0803BD /* .word 0x4A0803BD # vsqrt $Q, $vf8x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    vaddx.xy $vf9, $vf0, $vf26x
    vwaitq
    vmulq.x $vf9, $vf9, $Q
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    vnop
    vnop
#endif
    .word 0x4A8803BD /* .word 0x4A8803BD # vsqrt $Q, $vf8y # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    vwaitq
    vmulq.y $vf9, $vf9, $Q
    .word 0x05820001 /* bltzl $t4, .L00172028 */
    vsub.x $vf7, $vf0, $vf7
    vaddw.xy $vf10, $vf0, $vf0w
    vsubx.xy $vf10, $vf10, $vf7x
    vsub.xy $vf10, $vf10, $vf9
    vmaxy.xy $vf10, $vf10, $vf26y
    vmulx.xy $vf10, $vf10, $vf6x
    vmul.y $vf10, $vf10, $vf22
    vsub.xy $vf11, $vf5, $vf10
    vftoi4.xy $vf11, $vf11
    qmfc2.ni $t4, $vf11
    pexch $t4, $t4
    pextlw $t4, $t7, $t4
    sd $t4, 0x40($t2)
    sd $t4, 0x80($t2)
    vmul.y $vf10, $vf10, $vf7
    vadd.xy $vf11, $vf5, $vf10
    vftoi4.xy $vf11, $vf11
    qmfc2.ni $t4, $vf11
    pexch $t4, $t4
    pextlw $t4, $t7, $t4
    sd $t4, 0x60($t2)
    vaddw.xy $vf10, $vf0, $vf0w
    vaddx.xy $vf10, $vf10, $vf7x
    vsub.xy $vf10, $vf10, $vf9
    vmaxy.xy $vf10, $vf10, $vf26y
    vmulx.xy $vf10, $vf10, $vf6x
    vmul.y $vf10, $vf10, $vf22
    vsub.x $vf10, $vf0, $vf10
    vsub.xy $vf11, $vf5, $vf10
    vftoi4.xy $vf11, $vf11
    qmfc2.ni $t4, $vf11
    pexch $t4, $t4
    pextlw $t4, $t7, $t4
    sd $t4, 0x50($t2)
    vmul.y $vf10, $vf10, $vf7
    vadd.xy $vf11, $vf5, $vf10
    vftoi4.xy $vf11, $vf11
    qmfc2.ni $t4, $vf11
    pexch $t4, $t4
    pextlw $t4, $t7, $t4
    sd $t4, 0x70($t2)
    vsub.xyz $vf9, $vf4, $vf28
    vmul.xyz $vf8, $vf9, $vf9
    vaddy.x $vf8, $vf8, $vf8y
    vaddz.x $vf8, $vf8, $vf8z
    vrsqrt $Q, $vf0w, $vf8x
    lqc2 $vf8, 0x30($t1)
    vwaitq
    vmulq.xyz $vf9, $vf9, $Q
    vsub.xyz $vf8, $vf9, $vf8
    sqc2 $vf9, 0x30($t1)
    vmulax.xy $ACC, $vf16, $vf8x
    vmadday.xy $ACC, $vf17, $vf8y
    vmaddz.xy $vf8, $vf18, $vf8z
    vmulz.xy $vf8, $vf8, $vf23z
    vsub.xy $vf9, $vf29, $vf8
    qmfc2.ni $t4, $vf9
    vftoi0.xy $vf8, $vf9
    vitof0.xy $vf8, $vf8
    vsub.xy $vf9, $vf9, $vf8
    sll $t5, $t4, 0
    .word 0x59A00001 /* blezl $t5, .L00172120 */
    vaddw.x $vf9, $vf9, $vf0w
    .word 0x59800001 /* blezl $t4, .L00172128 */
    vaddw.y $vf9, $vf9, $vf0w
    qmfc2.ni $t4, $vf9
    sd $t4, 0x40($t1)
    sd $t4, 0x20($t2)
    vsubx.xy $vf8, $vf9, $vf23x
    qmfc2.ni $t4, $vf8
    sd $t4, 0x38($t2)
    sd $t4, 0x78($t2)
    vadd.x $vf8, $vf9, $vf23
    qmfc2.ni $t4, $vf8
    sd $t4, 0x48($t2)
    vmulx.y $vf8, $vf7, $vf23x
    vadd.y $vf8, $vf9, $vf8
    qmfc2.ni $t4, $vf8
    sd $t4, 0x58($t2)
    vsub.x $vf8, $vf9, $vf23
    qmfc2.ni $t4, $vf8
    sd $t4, 0x68($t2)
    slti $t4, $t3, 0x20
    .word 0x11800005 /* beqz $t4, .L00172188 */
    nop
    qmtc2.ni $t4, $vf8
    vitof0.x $vf8, $vf8
    vmulx.z $vf29, $vf29, $vf8x
    vmulw.z $vf29, $vf29, $vf25w
    qmtc2.ni $t3, $vf8
    vitof0.x $vf8, $vf8
    vmulz.w $vf8, $vf30, $vf29z
    vmulx.xyz $vf8, $vf30, $vf8x
    vftoi0.xyzw $vf8, $vf8
    qmfc2.ni $t4, $vf8
    ppach $t4, $zero, $t4
    lui $t5, (0xFF0000 >> 16)
    ppacb $t4, $zero, $t4
    ori $at, $zero, 0xFFFF
    addu $t5, $t5, $at
    srl $t6, $t4, 24
    sw $t4, 0x18($t2)
    and $t5, $t5, $t4
    andi $t6, $t6, 0xFF
    sw $t5, 0x30($t2)
    .word 0x11C0000B /* beqz $t6, .L001721F8 */
    vaddw.x $vf11, $vf0, $vf5w
    lw $t4, 0x0($s3)
    vsub.y $vf11, $vf0, $vf0
    addu $t5, $zero, $t2
    vftoi4.xy $vf11, $vf11
    addu $t4, $t4, $t7
    addiu $t7, $zero, 0x1
    qmfc2.ni $t6, $vf11
    jal spkSetOTPacketS_asm
    sw $t4, 0x0($s3)
    addiu $t2, $t2, 0x90
    addi $t0, $t0, 0x1
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1511FF24 /* bne $t0, $s1, .L00171E80 */
#else
    .word 0x1511FF20 /* bne $t0, $s1, .L00171E80 */
#endif
    addiu $t1, $t1, 0x60
    addiu $sp, $sp, -0x10
    sq $a0, 0x0($sp)
    jal fogMakePacket2
    addu $a0, $zero, $t2
    lq $a0, 0x0($sp)
    addiu $sp, $sp, 0x10
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F4) */
    .word 0x8024A3F4 /* lb $a0, %lo(D_005BA3F4)($at) */
    slti $at, $a0, 0x6
    .word 0x14200004 /* bnez $at, .L0017223C */
    nop
    addiu $v1, $zero, 0x6D
    .word 0x14830009 /* bne $a0, $v1, .L0017225C */
    nop
    jal fog_view_screen_fog
    nop
    .word 0x3C03005C /* lui $v1, %hi(D_005BA320) */
    .word 0x2464A320 /* addiu $a0, $v1, %lo(D_005BA320) */
    la $v1, D_005BA310
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a0)
    lq $ra, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f23, 0xC($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
