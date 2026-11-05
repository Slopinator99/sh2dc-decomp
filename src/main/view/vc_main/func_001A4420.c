/* vcAdjCamOfsAngByOfsAngSpd (src/view/vc_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void vwRetNewAngSpdToTargetAng(void);
void shGetDT(void);
asm void vcAdjCamOfsAngByOfsAngSpd(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s2, $a0, $zero
    paddub $s1, $a1, $zero
    paddub $s0, $a2, $zero
    paddub $s3, $a3, $zero
    lui $v0, (0x41000000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x0($a3)
    mul.s $f0, $f1, $f0
    swc1 $f0, 0x50($sp)
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x4($a3)
    mul.s $f0, $f1, $f0
    swc1 $f0, 0x54($sp)
    lwc1 $f12, 0x0($a1)
    lwc1 $f13, 0x0($a0)
    lwc1 $f14, 0x0($a2)
    lwc1 $f15, 0x0($a3)
    lwc1 $f16, 0x8($a3)
    lwc1 $f17, 0x50($sp)
    jal vwRetNewAngSpdToTargetAng
    nop
    swc1 $f0, 0x0($s1)
    lwc1 $f12, 0x4($s1)
    lwc1 $f13, 0x4($s2)
    lwc1 $f14, 0x4($s0)
    lwc1 $f15, 0x4($s3)
    lwc1 $f16, 0xC($s3)
    lwc1 $f17, 0x54($sp)
    jal vwRetNewAngSpdToTargetAng
    nop
    swc1 $f0, 0x4($s1)
    lui $v0, (0x4020D97C >> 16)
    ori $v0, $v0, (0x4020D97C & 0xFFFF)
    mtc1 $v0, $f15
    nop
    mov.s $f16, $f15
    lui $v0, (0x4196CBE4 >> 16)
    ori $v0, $v0, (0x4196CBE4 & 0xFFFF)
    mtc1 $v0, $f17
    lwc1 $f12, 0x8($s1)
    lwc1 $f13, 0x8($s2)
    lwc1 $f14, 0x8($s0)
    jal vwRetNewAngSpdToTargetAng
    nop
    swc1 $f0, 0x8($s1)
    jal shGetDT
    nop
    lqc2 $vf4, 0x0($s1)
    lqc2 $vf5, 0x0($s2)
    mfc1 $t7, $f0
    nop
    qmtc2.ni $t7, $vf6
    vmulx.xyzw $vf4, $vf4, $vf6x
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($s2)
    lq $ra, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
