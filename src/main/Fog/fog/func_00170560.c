/* CFLAGS: -O1,p */
#include "saigo_as_2001.h"
#include "version.h"
/* fogMoveParticle (src/Fog/fog.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_005A4590[];
extern char D_005B4C10[];
extern char D_005B5410[];
extern char sh2_attack_list[];
extern char D_005BA340[];
extern char D_005BA370[];
void fogInitScreen(void);
void fog_part_newpos(void);
void fog_load_objdata(void);
void fog_set_stay(void);
void fog_part_wall(void);
void fog_part_grid(void);
void fog_part_obj(void);
void fog_part_obj2(void);
void fog_part_alp(void);
void fog_part_clamp(void);
void fogSetLocalPosV(void);
void fogSetSpeedLevel(void);
void fogSetCollision(void);
void fogSetAreaEnvironment(void);
void spkDmaWaittoSPR(void);
void spkDmaWaitfromSPR(void);
void spkDmatoSPR(void);
void func_00177370(void);
void shGetDT(void);
void fogMoveParticle2(void);
void func_002A9918(void);
void func_002A9A58(void);
asm void fogMoveParticle(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x50($sp)
    sq $s4, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    lui $v0, (0x70003F00 >> 16)
    ori $s2, $v0, (0x70003F00 & 0xFFFF)
    jal fogSetLocalPosV
    nop
    jal fogSetCollision
    nop
    jal fogSetAreaEnvironment
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E4) */
    .word 0x8423A3E4 /* lh $v1, %lo(D_005BA3E4)($at) */
    .word 0x186001BC /* blez $v1, .L00170C98 */
    nop
    jal shGetDT
    nop
    lui $v0, (0x42700000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f12, $f1, $f0
    jal fogSetSpeedLevel
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F8) */
    .word 0x9423A3F8 /* lhu $v1, %lo(D_005BA3F8)($at) */
    andi $v1, $v1, 0x400
    .word 0x146001AF /* bnez $v1, .L00170C98 */
    nop
    .word 0x3C02005C /* lui $v0, %hi(D_005BA330) */
    .word 0x2443A330 /* addiu $v1, $v0, %lo(D_005BA330) */
    la $v0, D_005A4590
    lwc1 $f1, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x8($v0)
    sub.s $f1, $f1, $f8
    sub.s $f9, $f9, $f10
    mula.s $f1, $f1
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
    lui $v0, (0x46EA6000 >> 16)
    ori $v0, $v0, (0x46EA6000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010008 /* bc1t .L00170650 */
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F4) */
    .word 0x8023A3F4 /* lb $v1, %lo(D_005BA3F4)($at) */
    addiu $v0, $zero, 0x5
    .word 0x10620003 /* beq $v1, $v0, .L00170650 */
    nop
    jal fogInitScreen
    nop
    .word 0x3C02002D /* lui $v0, %hi(D_002D46F0) */
    .word 0x244346F0 /* addiu $v1, $v0, %lo(D_002D46F0) */
    .word 0x3C02005C /* lui $v0, %hi(D_005BA3A0) */
    .word 0x2444A3A0 /* addiu $a0, $v0, %lo(D_005BA3A0) */
    la $v0, D_005BA340
    lqc2 $vf20, 0x0($v1)
    lqc2 $vf21, 0x10($v1)
    lqc2 $vf22, 0x20($v1)
    lqc2 $vf23, 0x30($v1)
    lqc2 $vf24, 0x40($v1)
    lqc2 $vf25, 0x50($v1)
    lqc2 $vf26, 0x60($v1)
    lqc2 $vf28, 0x0($a0)
    lqc2 $vf29, 0x0($v0)
    .word 0x3C02005B /* lui $v0, %hi(D_005B4C10) */
    .word 0x24444C10 /* addiu $a0, $v0, %lo(D_005B4C10) */
    la $v0, D_005B4C10
    addiu $a1, $v0, 0x800
    jal func_002A9918
    nop
    .word 0x3C02005B /* lui $v0, %hi(D_005B4C10) */
    .word 0x24464C10 /* addiu $a2, $v0, %lo(D_005B4C10) */
    addiu $a0, $zero, 0x80
    paddub $a1, $zero, $zero
    jal spkDmatoSPR
    nop
    lui $v0, (0x70000800 >> 16)
    ori $t0, $v0, (0x70000800 & 0xFFFF)
    addi $t1, $zero, 0x20
    addiu $t1, $t1, -1
    sq $zero, 0x0($t0)
    sq $zero, 0x10($t0)
    sq $zero, 0x20($t0)
    sq $zero, 0x30($t0)
    .word 0x1520FFFA /* bnez $t1, .L001706CC */
    addiu $t0, $t0, 0x40
    .word 0x3C01005C /* lui $at, %hi(D_005BA39C) */
    .word 0xC421A39C /* lwc1 $f1, %lo(D_005BA39C)($at) */
    mtc1 $zero, $f0
    nop
    c.eq.s $f1, $f0
    nop
    .word 0x45010003 /* bc1t .L00170710 */
    nop
    jal fog_set_stay
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E6) */
    .word 0x8423A3E6 /* lh $v1, %lo(D_005BA3E6)($at) */
    .word 0x18600011 /* blez $v1, .L00170760 */
    nop
    .word 0x3C02005B /* lui $v0, %hi(D_005B5410) */
    .word 0x24445410 /* addiu $a0, $v0, %lo(D_005B5410) */
    sll $v1, $v1, 6
    la $v0, D_005B5410
    addu $a1, $v0, $v1
    jal func_002A9918
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E6) */
    .word 0x8422A3E6 /* lh $v0, %lo(D_005BA3E6)($at) */
    sll $a0, $v0, 2
    .word 0x3C02005B /* lui $v0, %hi(D_005B5410) */
    .word 0x24465410 /* addiu $a2, $v0, %lo(D_005B5410) */
    addiu $a1, $zero, 0x1000
    jal spkDmatoSPR
    nop
    .word 0x3C02005A /* lui $v0, %hi(D_005A4590) */
    .word 0x24534590 /* addiu $s3, $v0, %lo(D_005A4590) */
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E6) */
    .word 0x8431A3E6 /* lh $s1, %lo(D_005BA3E6)($at) */
    paddub $a0, $zero, $zero
    jal spkDmaWaittoSPR
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E4) */
    .word 0x8430A3E4 /* lh $s0, %lo(D_005BA3E4)($at) */
    .word 0x10000084 /* b .L00170998 */
    nop
    lq $t5, 0x0($s3)
    lq $t6, 0x10($s3)
    lq $t7, 0x20($s3)
    sq $t5, 0x0($s2)
    sq $t6, 0x10($s2)
    sq $t7, 0x20($s2)
    lq $t5, 0x30($s3)
    lq $t6, 0x40($s3)
    lq $t7, 0x50($s3)
    sq $t5, 0x30($s2)
    sq $t6, 0x40($s2)
    sq $t7, 0x50($s2)
    lwc1 $f0, 0x0($s2)
    lui $v0, (0xCCBEBC20 >> 16)
    ori $v0, $v0, (0xCCBEBC20 & 0xFFFF)
    mtc1 $v0, $f2
    nop
    c.lt.s $f0, $f2
    nop
    .word 0x4501001B /* bc1t .L00170848 */
    nop
    lui $v0, (0x4CBEBC20 >> 16)
    ori $v0, $v0, (0x4CBEBC20 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45000013 /* bc1f .L00170848 */
    nop
    lwc1 $f0, 0x4($s2)
    c.lt.s $f0, $f2
    nop
    .word 0x4501000E /* bc1t .L00170848 */
    nop
    c.le.s $f0, $f1
    nop
    .word 0x4500000A /* bc1f .L00170848 */
    nop
    lwc1 $f0, 0x8($s2)
    c.lt.s $f0, $f2
    nop
    .word 0x45010005 /* bc1t .L00170848 */
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010003 /* bc1t .L00170850 */
    nop
    jal fog_part_newpos
    nop
    lw $v0, 0x5C($s2)
    .word 0x10400011 /* beqz $v0, .L0017089C */
    nop
    lui $v0, (0x3F400000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x50($s2)
    mul.s $f1, $f0, $f1
    swc1 $f1, 0x50($s2)
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x4500000A /* bc1f .L001708B0 */
    nop
    jal fog_part_newpos
    nop
    .word 0x10000006 /* b .L001708B0 */
    nop
    lw $v0, 0x58($s2)
    .word 0x18400003 /* blez $v0, .L001708B0 */
    nop
    addiu $v0, $zero, 0x1
    sw $v0, 0x5C($s2)
    .word 0x12200005 /* beqz $s1, .L001708C8 */
    nop
    jal fog_part_wall
    nop
    .word 0x10000011 /* b .L00170908 */
    nop
    lui $v0, (0x70003FF0 >> 16)
    ori $v1, $v0, (0x70003FF0 & 0xFFFF)
    .word 0x3C01005C /* lui $at, %hi(D_005BA3AC) */
#ifndef VERSION_2001
    .word 0xC420A3AC /* lwc1 $f0, %lo(D_005BA3AC)($at) */
#elif defined(VERSION_PAL)
    .word 0x8C2F83AC /* lw %lo(D_005BA3AC) */
#else
    .word 0x8C2F162C /* lw %lo(D_005BA3AC) */
#endif
    addiu $v0, $s2, 0x10
#ifndef VERSION_2001
    mfc1 $t7, $f0
#else
    nop
#endif
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    lqc2 $vf4, 0x0($s2)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($s2)
    sw $zero, 0x58($s2)
    nop
    addiu $v1, $s2, 0x10
    la $v0, D_005BA370
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    jal fog_part_grid
    nop
    jal fog_part_alp
    nop
    lwc1 $f1, 0x14($s2)
    lui $v0, (0xC0000000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000004 /* bc1f .L00170960 */
    nop
    addiu $v0, $zero, 0x1
    sw $v0, 0x5C($s2)
    nop
    lq $t5, 0x0($s2)
    lq $t6, 0x10($s2)
    lq $t7, 0x20($s2)
    sq $t5, 0x0($s3)
    sq $t6, 0x10($s3)
    sq $t7, 0x20($s3)
    lq $t5, 0x30($s2)
    lq $t6, 0x40($s2)
    lq $t7, 0x50($s2)
    sq $t5, 0x30($s3)
    sq $t6, 0x40($s3)
    sq $t7, 0x50($s3)
    addiu $s0, $s0, -1
    addiu $s3, $s3, 0x60
    .word 0x1E00FF7C /* bgtz $s0, .L0017078C */
    nop
    .word 0x3C02005B /* lui $v0, %hi(D_005B4C10) */
    .word 0x24444C10 /* addiu $a0, $v0, %lo(D_005B4C10) */
    la $v0, D_005B4C10
    addiu $a1, $v0, 0x800
    jal func_002A9A58
    nop
    .word 0x3C02005B /* lui $v0, %hi(D_005B4C10) */
    .word 0x24464C10 /* addiu $a2, $v0, %lo(D_005B4C10) */
    addiu $a0, $zero, 0x80
    addiu $a1, $zero, 0x800
    jal func_00177370
    nop
    lui $v0, (0x70000800 >> 16)
    ori $a1, $v0, (0x70003FF0 & 0xFFFF)
    ori $v1, $v0, (0x70000800 & 0xFFFF)
    paddub $a0, $zero, $zero
    lui $v0, (0x7F7FFFFF >> 16)
    ori $v0, $v0, (0x7F7FFFFF & 0xFFFF)
    mtc1 $v0, $f1
    paddub $s0, $zero, $zero
    .word 0x1000000C /* b .L00170A28 */
    nop
    lwc1 $f0, 0x0($v1)
    addiu $v1, $v1, 0x4
    c.lt.s $f0, $f1
    nop
    .word 0x45000004 /* bc1f .L00170A20 */
    nop
    mov.s $f1, $f0
    paddub $a0, $s0, $zero
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v0, $s0, 0x200
    .word 0x1440FFF3 /* bnez $v0, .L001709FC */
    nop
    sra $s0, $a0, 6
    slti $v0, $s0, 0x4
    .word 0x14400002 /* bnez $v0, .L00170A48 */
    nop
    addiu $s0, $s0, -8
    mtc1 $s0, $f0
    nop
    cvt.s.w $f2, $f0
    lui $v0, (0x40800000 >> 16)
    mtc1 $v0, $f1
    .word 0x3C01005C /* lui $at, %hi(D_005BA3C8) */
    .word 0xC420A3C8 /* lwc1 $f0, %lo(D_005BA3C8)($at) */
    div.s $f0, $f0, $f1
    mul.s $f0, $f2, $f0
    swc1 $f0, 0x0($a1)
    sra $v0, $a0, 3
    andi $s0, $v0, 0x7
    slti $v0, $s0, 0x4
    .word 0x14400002 /* bnez $v0, .L00170A88 */
    nop
    addiu $s0, $s0, -8
    mtc1 $s0, $f0
    nop
    cvt.s.w $f2, $f0
    lui $v0, (0x40800000 >> 16)
    mtc1 $v0, $f1
    .word 0x3C01005C /* lui $at, %hi(D_005BA3C8) */
    .word 0xC420A3C8 /* lwc1 $f0, %lo(D_005BA3C8)($at) */
    div.s $f0, $f0, $f1
    mul.s $f0, $f2, $f0
    swc1 $f0, 0x4($a1)
    andi $s0, $a0, 0x7
    slti $v0, $s0, 0x4
    .word 0x14400002 /* bnez $v0, .L00170AC4 */
    nop
    addiu $s0, $s0, -8
    mtc1 $s0, $f0
    nop
    cvt.s.w $f2, $f0
    lui $v0, (0x40800000 >> 16)
    mtc1 $v0, $f1
    .word 0x3C01005C /* lui $at, %hi(D_005BA3C8) */
    .word 0xC420A3C8 /* lwc1 $f0, %lo(D_005BA3C8)($at) */
    div.s $f0, $f0, $f1
    mul.s $f0, $f2, $f0
    swc1 $f0, 0x8($a1)
    sw $zero, 0xC($a1)
    .word 0x3C02005C /* lui $v0, %hi(D_005BA380) */
    .word 0x2443A380 /* addiu $v1, $v0, %lo(D_005BA380) */
    la $v0, D_005BA340
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    paddub $a0, $zero, $zero
    jal spkDmaWaitfromSPR
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F8) */
    .word 0x9422A3F8 /* lhu $v0, %lo(D_005BA3F8)($at) */
    andi $v0, $v0, 0x100
    .word 0x10400003 /* beqz $v0, .L00170B38 */
    nop
    jal fogMoveParticle2
    nop
    jal fog_load_objdata
    nop
    .word 0x3C03005A /* lui $v1, %hi(D_005A4590) */
    .word 0x24734590 /* addiu $s3, $v1, %lo(D_005A4590) */
    .word 0x3C01005C /* lui $at, %hi(D_005BA3EA) */
    .word 0x8431A3EA /* lh $s1, %lo(D_005BA3EA)($at) */
    .word 0x3C01005C /* lui $at, %hi(D_005BA3EC) */
    .word 0x8434A3EC /* lh $s4, %lo(D_005BA3EC)($at) */
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F8) */
    .word 0x9423A3F8 /* lhu $v1, %lo(D_005BA3F8)($at) */
    andi $v1, $v1, 0x80
    .word 0x10600003 /* beqz $v1, .L00170B74 */
    nop
    paddub $s4, $zero, $zero
    paddub $s1, $zero, $zero
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E4) */
    .word 0x8430A3E4 /* lh $s0, %lo(D_005BA3E4)($at) */
    .word 0x10000036 /* b .L00170C58 */
    nop
    lq $t5, 0x0($s3)
    lq $t6, 0x10($s3)
    lq $t7, 0x20($s3)
    sq $t5, 0x0($s2)
    sq $t6, 0x10($s2)
    sq $t7, 0x20($s2)
    lq $t5, 0x30($s3)
    lq $t6, 0x40($s3)
    lq $t7, 0x50($s3)
    sq $t5, 0x30($s2)
    sq $t6, 0x40($s2)
    sq $t7, 0x50($s2)
    lqc2 $vf4, 0x0($s2)
    vadd.w $vf6, $vf0, $vf0
    vsub.xyz $vf5, $vf4, $vf29
    vadd.w $vf7, $vf6, $vf0
    vmulw.xyz $vf5, $vf5, $vf24w
    vaddw.xyz $vf5, $vf5, $vf6w
    vmaxx.xyz $vf5, $vf5, $vf0x
    vminiw.xyz $vf5, $vf5, $vf7w
    vftoi0.xyz $vf5, $vf5
    qmfc2.ni $t0, $vf5
    dsrl $t2, $t0, 30
    .word 0x010A4825 /* or $t1, $t0, $t2 */
    pextuw $t2, $zero, $t0
    sll $t2, $t2, 4
    .word 0x012A4825 /* or $t1, $t1, $t2 */
    sw $t1, 0x4C($s2)
    .word 0x12200004 /* beqz $s1, .L00170C08 */
    nop
    jal fog_part_obj
    nop
    nop
    .word 0x12800003 /* beqz $s4, .L00170C18 */
    nop
    jal fog_part_obj2
    nop
    jal fog_part_clamp
    nop
    lq $t5, 0x0($s2)
    lq $t6, 0x10($s2)
    lq $t7, 0x20($s2)
    sq $t5, 0x0($s3)
    sq $t6, 0x10($s3)
    sq $t7, 0x20($s3)
    lq $t5, 0x30($s2)
    lq $t6, 0x40($s2)
    lq $t7, 0x50($s2)
    sq $t5, 0x30($s3)
    sq $t6, 0x40($s3)
    sq $t7, 0x50($s3)
    addiu $s0, $s0, -1
    addiu $s3, $s3, 0x60
    .word 0x1E00FFCA /* bgtz $s0, .L00170B84 */
    nop
    la $v1, sh2_attack_list
    .word 0x3C01005C /* lui $at, %hi(D_005BA3EA) */
    .word 0x8430A3EA /* lh $s0, %lo(D_005BA3EA)($at) */
    .word 0x10000007 /* b .L00170C90 */
    nop
    sw $zero, 0x18($v1)
    sw $zero, 0x14($v1)
    sw $zero, 0x10($v1)
    addiu $v1, $v1, 0x30
    addiu $s0, $s0, -1
    nop
    .word 0x1E00FFF9 /* bgtz $s0, .L00170C78 */
    nop
    lq $ra, 0x50($sp)
    lq $s4, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
