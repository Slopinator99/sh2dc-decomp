/* shDmaVif1Handler (src/Multi_thr/dma/sh_dma1.c, beta debug symbols, exact) */
void func_001E9E00(void);
asm void shDmaVif1Handler(void) {
    addiu $sp, $sp, -0x10
    sq $ra, 0x0($sp)
    .word 0x3C01002E /* lui $at, %hi(D_002DF778) */
    .word 0x8C24F778 /* lw $a0, %lo(D_002DF778)($at) */
    jal func_001E9E00
    nop
    sync
    ei
    addiu $v0, $zero, 0x1
    lq $ra, 0x0($sp)
    addiu $sp, $sp, 0x10
    jr $ra
    nop
}
