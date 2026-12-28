/* CFLAGS: -O1,p */
#include "saigo_as_2001.h"
#include "version.h"
/* enNSECtrlWander (src/Enemy/en_nse.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCheckDamage(void);
void enCheckPlayerSound(void);
void enMoveAngle(void);
void enInitPath(void);
void enSetPath(void);
void func_0015E0F0(void);
void func_0015E120(void);
void enNSEAutoRecovery(void);
void func_0015E4F0(void);
void enNSEGetRotSpeed(void);
void enNSESoundVoice(void);
void shSinCosV_Scale(void);
void shRandF(void);
asm void enNSECtrlWander(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x10400006 /* beqz $v0, .L0015C828 */
    nop
    addiu $v1, $zero, 0x4
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word V2001(0x100000E0, 0x100000E1) /* b .L0015CBA4 */
    nop
    paddub $a0, $s0, $zero
    jal func_0015E0F0
    nop
    slti $v1, $v0, 0x3
    .word 0x14600006 /* bnez $v1, .L0015C854 */
    nop
    addiu $v1, $zero, 0x3
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word V2001(0x100000D5, 0x100000D6) /* b .L0015CBA4 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x14430006 /* bne $v0, $v1, .L0015C874 */
    nop
    addiu $v1, $zero, 0x2
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word V2001(0x100000CD, 0x100000CE) /* b .L0015CBA4 */
    nop
    addiu $v1, $zero, 0x2
    .word 0x10430006 /* beq $v0, $v1, .L0015C894 */
    nop
    paddub $a0, $s0, $zero
    jal enCheckPlayerSound
    nop
    .word 0x10400006 /* beqz $v0, .L0015C8A8 */
    nop
    addiu $v1, $zero, 0x1
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word V2001(0x100000C0, 0x100000C1) /* b .L0015CBA4 */
    nop
    lw $v0, 0x20($s0)
    lwc1 $f20, 0x34($v0)
    lb $v1, 0x3($s0)
    addiu $v0, $zero, 0x2
    .word 0x1062005D /* beq $v1, $v0, .L0015CA30 */
    nop
    addiu $a1, $zero, 0x1
    .word 0x1065001D /* beq $v1, $a1, .L0015C93C */
    nop
    .word 0x10600003 /* beqz $v1, .L0015C8DC */
    nop
    .word 0x1000006B /* b .L0015CA84 */
    nop
    paddub $a0, $s0, $zero
    jal func_0015E120
    nop
    addiu $a0, $s0, 0x24
    mov.s $f12, $f20
    jal enInitPath
    nop
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f0, $f1
    swc1 $f0, 0xC4($s0)
    swc1 $f0, 0xC0($s0)
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    .word 0x10000053 /* b .L0015CA84 */
    nop
    jal shRandF
    nop
    lui $v0, (0x3B03126F >> 16)
    ori $v0, $v0, (0x3B03126F & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x4500000C /* bc1f .L0015C990 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x2
    jal func_0015E120
    nop
    paddub $a0, $s0, $zero
    jal enNSESoundVoice
    nop
    addiu $v0, $zero, 0x2
    sb $v0, 0x3($s0)
    .word 0x1000003E /* b .L0015CA84 */
    nop
    lb $v0, 0x30($s0)
    .word 0x1440003B /* bnez $v0, .L0015CA84 */
    nop
    lui $v0, (0x3CA3D70A >> 16)
    ori $v0, $v0, (0x3CA3D70A & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000033 /* bc1f .L0015CA84 */
    nop
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f0, $f1
    swc1 $f0, 0xC4($s0)
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x40800000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x3D567750 >> 16)
    ori $v0, $v0, (0x3D567750 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f1
    add.s $f20, $f20, $f0
    .word 0x10000016 /* b .L0015CA84 */
    nop
    lw $v1, 0x14($s0)
    addiu $v0, $zero, -1
    .word 0x14620012 /* bne $v1, $v0, .L0015CA84 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
    jal func_0015E120
    nop
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f0, $f1
    swc1 $f0, 0xC4($s0)
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s0)
    lb $v1, 0x9($s0)
    addiu $v0, $zero, 0x1
    .word V2001(0x14620024, 0x14620025) /* bne $v1, $v0, .L0015CB20 */
    nop
    lwc1 $f1, 0xC4($s0)
    lwc1 $f0, 0xC0($s0)
    sub.s $f0, $f1, $f0
    lui $v0, (0xBC23D70A >> 16)
    ori $v0, $v0, (0xBC23D70A & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000002 /* bc1f .L0015CAC4 */
    nop
    mov.s $f0, $f1
    lui $v0, (0x3C23D70A >> 16)
    ori $v0, $v0, (0x3C23D70A & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010002 /* bc1t .L0015CAE8 */
    nop
    mov.s $f0, $f1
    lwc1 $f1, 0xC0($s0)
    add.s $f0, $f1, $f0
    swc1 $f0, 0xC0($s0)
    paddub $a0, $s0, $zero
    jal func_0015E4F0
    nop
    lui $v0, (0x45800000 >> 16)
    mtc1 $v0, $f2
    lwc1 $f1, 0xC0($s0)
    mul.s $f1, $f2, $f1
    mul.s $f0, $f1, $f0
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    sh $v0, 0xC($s0)
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    mov.s $f12, $f20
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    addiu $a1, $sp, 0x30
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    jal enSetPath
    nop
    .word 0x10400002 /* beqz $v0, .L0015CB74 */
    nop
    sh $zero, 0x32($s0)
    jal enNSEGetRotSpeed
    nop
    addiu $a0, $s0, 0x24
    mov.s $f12, $f0
    jal enMoveAngle
    nop
    lwc1 $f0, 0x24($s0)
    lw $v0, 0x20($s0)
    swc1 $f0, 0x34($v0)
    paddub $a0, $s0, $zero
    jal enNSEAutoRecovery
    nop
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
