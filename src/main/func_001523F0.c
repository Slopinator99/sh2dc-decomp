/* enEDBSetCartridge (src/Enemy/en_edb.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enGetSkeletonVector(void);
void shRotVectorY(void);
void EFCTSetDischargeCartridgeEddie(void);
asm void enEDBSetCartridge(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    addiu $a0, $sp, 0x20
    paddub $a1, $s0, $zero
    addiu $a2, $zero, 0x1F
    jal enGetSkeletonVector
    nop
    lwc1 $f1, 0x28($sp)
    lui $v0, (0x42700000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x28($sp)
    lwc1 $f1, 0x24($sp)
    lui $v0, (0x42200000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x24($sp)
    lw $v0, 0x20($s0)
    addiu $a0, $sp, 0x20
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x34($v0)
    jal shRotVectorY
    nop
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    addiu $a0, $sp, 0x20
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a0)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    jal EFCTSetDischargeCartridgeEddie
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
