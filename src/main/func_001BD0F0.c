/* CFLAGS: -O0 */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_01144550[];
extern char D_01144960[];
extern char D_01144C40[];
extern char D_01144C50[];
extern char D_01144C70[];
extern char D_01144C80[];
extern char D_01144CA0[];
extern char D_01144CB0[];
extern char D_01144CB4[];
extern char D_01144CB8[];
extern char D_01144EB0[];
extern char D_01144EB4[];
extern char D_01144EB8[];
void sh2gfw_Set_PallarelLight(void);
void func_00183D20(void);
void sh2gfw_Set_SpotLight(void);
void vbCalcViewScreenMatrix(void);
void vcSetEventCamParamRefView(void);
void vcMoveAndSetCamera(void);
void DdsReadShort(void);
void DramaDemoAnimationStart(void);
void DdsPlayKey(void);
void DdsPlayCamera(void);
void DdsPlayLight(void);
void DdsPlayCharacter(void);
void DramaDemoFade(void);
void DramaDemoNumber(void);
void func_002984B8(void);
asm void func_001BD0F0(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    jal DramaDemoFade
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FA8) */
    .word 0xC4204FA8 /* lwc1 $f0, %lo(D_01144FA8)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144FB0) */
    .word 0xE4204FB0 /* swc1 $f0, %lo(D_01144FB0)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C224FB8 /* lw $v0, %lo(D_01144FB8)($at) */
    sra $v0, $v0, 2
    andi $v0, $v0, 0x1
    .word 0x1040000B /* beqz $v0, .L001BD160 */
    nop
    lw $a0, 0x8($s0)
    jal DramaDemoAnimationStart
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C234FB8 /* lw $v1, %lo(D_01144FB8)($at) */
    addiu $v0, $zero, -5
    and $v0, $v1, $v0
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0xAC224FB8 /* sw $v0, %lo(D_01144FB8)($at) */
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C234FB8 /* lw $v1, %lo(D_01144FB8)($at) */
    addiu $v0, $zero, -2
    and $v0, $v1, $v0
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0xAC224FB8 /* sw $v0, %lo(D_01144FB8)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C234FB8 /* lw $v1, %lo(D_01144FB8)($at) */
    addiu $v0, $zero, -3
    and $v0, $v1, $v0
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0xAC224FB8 /* sw $v0, %lo(D_01144FB8)($at) */
    jal DdsReadShort
    nop
    andi $v1, $v0, 0xFFFF
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C224548 /* lw $v0, %lo(D_01144548)($at) */
    addiu $v0, $v0, -2
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0xAC224548 /* sw $v0, %lo(D_01144548)($at) */
    ori $v0, $zero, 0xFFFF
    .word 0x10620035 /* beq $v1, $v0, .L001BD28C */
    nop
    .word 0x3C020114 /* lui $v0, %hi(D_01144C30) */
    .word 0x24444C30 /* addiu $a0, $v0, %lo(D_01144C30) */
    .word 0x3C020114 /* lui $v0, %hi(D_011448D0) */
    .word 0x244548D0 /* addiu $a1, $v0, %lo(D_011448D0) */
    addiu $a2, $zero, 0x360
    jal func_002984B8
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C224548 /* lw $v0, %lo(D_01144548)($at) */
    addiu $v0, $v0, 0x2
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0xAC224548 /* sw $v0, %lo(D_01144548)($at) */
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0x8C224548 /* lw $v0, %lo(D_01144548)($at) */
    lbu $v1, 0x0($v0)
    addiu $v0, $v0, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144548) */
    .word 0xAC224548 /* sw $v0, %lo(D_01144548)($at) */
    addiu $v0, $zero, 0xFF
    .word 0x1062FFC4 /* beq $v1, $v0, .L001BD120 */
    nop
    andi $v1, $v1, 0xFF
    .word 0x14600005 /* bnez $v1, .L001BD230 */
    nop
    jal DdsPlayKey
    nop
    .word 0x1000FFF1 /* b .L001BD1F0 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x14620005 /* bne $v1, $v0, .L001BD24C */
    nop
    jal DdsPlayCamera
    nop
    .word 0x1000FFEA /* b .L001BD1F0 */
    nop
    addiu $a0, $v1, -2
    .word 0x3C010114 /* lui $at, %hi(D_01144540) */
    .word 0x84224540 /* lh $v0, %lo(D_01144540)($at) */
    slt $at, $a0, $v0
    .word 0x10200005 /* beqz $at, .L001BD274 */
    nop
    jal DdsPlayLight
    nop
    .word 0x1000FFE0 /* b .L001BD1F0 */
    nop
    subu $v0, $v1, $v0
    addiu $a0, $v0, -2
    jal DdsPlayCharacter
    nop
    .word 0x1000FFDA /* b .L001BD1F0 */
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0x8C224FB8 /* lw $v0, %lo(D_01144FB8)($at) */
    ori $v0, $v0, 0x40
    .word 0x3C010114 /* lui $at, %hi(D_01144FB8) */
    .word 0xAC224FB8 /* sw $v0, %lo(D_01144FB8)($at) */
    paddub $s0, $zero, $zero
    .word 0x1000000E /* b .L001BD2E0 */
    nop
    sll $a0, $s0, 2
    la $v0, D_01144C40
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    addu $v1, $a0, $sp
    swc1 $f0, 0x40($v1)
    la $v0, D_01144C50
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    swc1 $f0, 0x50($v1)
    addiu $s0, $s0, 0x1
    slti $v0, $s0, 0x3
    .word 0x1440FFF1 /* bnez $v0, .L001BD2AC */
    nop
    sw $zero, 0x5C($sp)
    sw $zero, 0x4C($sp)
    .word 0x3C010114 /* lui $at, %hi(D_01144C60) */
    .word 0xC42C4C60 /* lwc1 $f12, %lo(D_01144C60)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144C64) */
    .word 0xC4344C64 /* lwc1 $f20, %lo(D_01144C64)($at) */
    addiu $a0, $sp, 0x40
    paddub $a1, $zero, $zero
    addiu $a2, $sp, 0x50
    paddub $a3, $zero, $zero
    addiu $t0, $zero, 0x1
    jal vcSetEventCamParamRefView
    nop
    jal DramaDemoNumber
    nop
    addiu $v1, $zero, 0x7
    .word 0x1443000D /* bne $v0, $v1, .L001BD364 */
    nop
    lui $v0, (0x3F92D18D >> 16)
    ori $v0, $v0, (0x3F92D18D & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f20
    .word 0x3C01002E /* lui $at, %hi(D_002E4580) */
    .word 0xC4204580 /* lwc1 $f0, %lo(D_002E4580)($at) */
    mul.s $f0, $f1, $f0
    .word 0x3C01010F /* lui $at, %hi(D_010F6C10) */
    .word 0xE4206C10 /* swc1 $f0, %lo(D_010F6C10)($at) */
    .word 0x10000008 /* b .L001BD380 */
    nop
    lui $v0, (0x3F92D18D >> 16)
    ori $v0, $v0, (0x3F92D18D & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f20
    .word 0x3C01010F /* lui $at, %hi(D_010F6C10) */
    .word 0xE4206C10 /* swc1 $f0, %lo(D_010F6C10)($at) */
    jal vbCalcViewScreenMatrix
    nop
    paddub $a0, $zero, $zero
    paddub $a1, $zero, $zero
    paddub $a2, $zero, $zero
    paddub $a3, $zero, $zero
    paddub $t0, $zero, $zero
    paddub $t1, $zero, $zero
    paddub $t2, $zero, $zero
    paddub $t3, $zero, $zero
    jal vcMoveAndSetCamera
    nop
    paddub $s0, $zero, $zero
    paddub $s1, $zero, $zero
    .word 0x10000035 /* b .L001BD490 */
    nop
    sll $v1, $s0, 1
    addu $v1, $v1, $s0
    sll $a0, $v1, 5
    la $v1, D_01144960
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    .word 0x1060002A /* beqz $v1, .L001BD488 */
    nop
    paddub $v0, $zero, $zero
    .word 0x10000013 /* b .L001BD438 */
    nop
    sll $v1, $s0, 1
    addu $v1, $v1, $s0
    sll $a2, $v1, 5
    la $v1, D_01144C70
    addu $v1, $v1, $a2
    sll $a1, $v0, 2
    addu $v1, $a1, $v1
    lwc1 $f0, 0x0($v1)
    addu $a0, $a1, $sp
    swc1 $f0, 0x40($a0)
    la $v1, D_01144CA0
    addu $v1, $v1, $a2
    addu $v1, $a1, $v1
    lwc1 $f0, 0x0($v1)
    swc1 $f0, 0x60($a0)
    addiu $v0, $v0, 0x1
    slti $v1, $v0, 0x3
    .word 0x1460FFEC /* bnez $v1, .L001BD3F0 */
    nop
    sll $v0, $s0, 1
    addu $v0, $v0, $s0
    sll $v1, $v0, 5
    la $v0, D_01144CB0
    addu $v0, $v0, $v1
    lwc1 $f12, 0x0($v0)
    la $v0, D_01144CB4
    addu $v0, $v0, $v1
    lwc1 $f13, 0x0($v0)
    paddub $a0, $s1, $zero
    addiu $a1, $sp, 0x40
    addiu $a2, $sp, 0x60
    jal func_00183D20
    nop
    nop
    addiu $s0, $s0, 0x1
    addiu $s1, $s1, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144538) */
    .word 0x84234538 /* lh $v1, %lo(D_01144538)($at) */
    slt $v1, $s1, $v1
    .word 0x1460FFC8 /* bnez $v1, .L001BD3C0 */
    nop
    paddub $s1, $zero, $zero
    .word 0x1000004F /* b .L001BD5E8 */
    nop
    sll $v1, $s0, 1
    addu $v1, $v1, $s0
    sll $a0, $v1, 5
    la $v1, D_01144960
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    .word 0x10600044 /* beqz $v1, .L001BD5E0 */
    nop
    paddub $v0, $zero, $zero
    .word 0x10000019 /* b .L001BD540 */
    nop
    sll $v1, $s0, 1
    addu $v1, $v1, $s0
    sll $a2, $v1, 5
    la $v1, D_01144C70
    addu $v1, $v1, $a2
    sll $a1, $v0, 2
    addu $v1, $a1, $v1
    lwc1 $f0, 0x0($v1)
    addu $a0, $a1, $sp
    swc1 $f0, 0x40($a0)
    la $v1, D_01144C80
    addu $v1, $v1, $a2
    addu $v1, $a1, $v1
    lwc1 $f0, 0x0($v1)
    swc1 $f0, 0x50($a0)
    la $v1, D_01144CA0
    addu $v1, $v1, $a2
    addu $v1, $a1, $v1
    lwc1 $f0, 0x0($v1)
    swc1 $f0, 0x60($a0)
    addiu $v0, $v0, 0x1
    slti $v1, $v0, 0x3
    .word 0x1460FFE6 /* bnez $v1, .L001BD4E0 */
    nop
    addiu $a0, $sp, 0x70
    addiu $v0, $sp, 0x50
    addiu $a1, $sp, 0x40
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a0)
    sll $v0, $s0, 1
    addu $v0, $v0, $s0
    sll $v1, $v0, 5
    la $v0, D_01144CB0
    addu $v0, $v0, $v1
    lwc1 $f12, 0x0($v0)
    la $v0, D_01144CB4
    addu $v0, $v0, $v1
    lwc1 $f13, 0x0($v0)
    la $v0, D_01144CB8
    addu $v0, $v0, $v1
    lwc1 $f14, 0x0($v0)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0x4C($sp)
    sw $zero, 0x7C($sp)
    addiu $a2, $sp, 0x60
    paddub $a3, $zero, $zero
    jal sh2gfw_Set_SpotLight
    nop
    addiu $s0, $s0, 0x1
    addiu $s1, $s1, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144530) */
    .word 0x84234530 /* lh $v1, %lo(D_01144530)($at) */
    slt $v1, $s1, $v1
    .word 0x1460FFAE /* bnez $v1, .L001BD4B0 */
    nop
    paddub $s1, $zero, $zero
    .word 0x10000039 /* b .L001BD6E8 */
    nop
    sll $v1, $s0, 1
    addu $v1, $v1, $s0
    sll $a0, $v1, 5
    la $v1, D_01144960
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    .word 0x1060002E /* beqz $v1, .L001BD6E0 */
    nop
    paddub $v0, $zero, $zero
    .word 0x10000013 /* b .L001BD680 */
    nop
    sll $v1, $s0, 1
    addu $v1, $v1, $s0
    sll $a2, $v1, 5
    la $v1, D_01144C70
    addu $v1, $v1, $a2
    sll $a1, $v0, 2
    addu $v1, $a1, $v1
    lwc1 $f0, 0x0($v1)
    addu $a0, $a1, $sp
    swc1 $f0, 0x40($a0)
    la $v1, D_01144CA0
    addu $v1, $v1, $a2
    addu $v1, $a1, $v1
    lwc1 $f0, 0x0($v1)
    swc1 $f0, 0x60($a0)
    addiu $v0, $v0, 0x1
    slti $v1, $v0, 0x3
    .word 0x1460FFEC /* bnez $v1, .L001BD638 */
    nop
    addiu $a0, $sp, 0x70
    sq $zero, 0x0($a0)
    addiu $v0, $sp, 0x40
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a0)
    sw $zero, 0x7C($sp)
    addiu $a2, $s1, 0x1
    addiu $a1, $sp, 0x60
    jal sh2gfw_Set_PallarelLight
    nop
    nop
    addiu $s0, $s0, 0x1
    addiu $s1, $s1, 0x1
    .word 0x3C010114 /* lui $at, %hi(D_01144528) */
    .word 0x84234528 /* lh $v1, %lo(D_01144528)($at) */
    slt $v1, $s1, $v1
    .word 0x1460FFC4 /* bnez $v1, .L001BD608 */
    nop
    paddub $s0, $zero, $zero
    .word 0x10000027 /* b .L001BD7A0 */
    nop
    sll $a0, $s0, 5
    la $v1, D_01144EB0
    addu $v1, $v1, $a0
    lwc1 $f0, 0x0($v1)
    sll $a1, $s0, 2
    la $v1, D_01144550
    addu $v1, $v1, $a1
    lw $v1, 0x0($v1)
    swc1 $f0, 0x20($v1)
    la $v1, D_01144EB4
    addu $v1, $v1, $a0
    lwc1 $f0, 0x0($v1)
    la $v1, D_01144550
    addu $v1, $v1, $a1
    lw $v1, 0x0($v1)
    swc1 $f0, 0x24($v1)
    la $v1, D_01144EB8
    addu $v1, $v1, $a0
    lwc1 $f0, 0x0($v1)
    la $v1, D_01144550
    addu $v1, $v1, $a1
    lw $v1, 0x0($v1)
    swc1 $f0, 0x28($v1)
    lui $v1, (0x40490FDB >> 16)
    ori $a0, $v1, (0x40490FDB & 0xFFFF)
    la $v1, D_01144550
    addu $v1, $v1, $a1
    lw $v1, 0x0($v1)
    sw $a0, 0x34($v1)
    addiu $s0, $s0, 0x1
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144520) */
    .word 0x8C234520 /* lw $v1, %lo(D_01144520)($at) */
    slt $v1, $s0, $v1
    .word 0x1460FFD6 /* bnez $v1, .L001BD708 */
    nop
    .word 0x3C010114 /* lui $at, %hi(D_01144FB0) */
    .word 0xC4204FB0 /* lwc1 $f0, %lo(D_01144FB0)($at) */
    .word 0x3C010114 /* lui $at, %hi(D_01144C30) */
    .word 0xE4204C30 /* swc1 $f0, %lo(D_01144C30)($at) */
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
