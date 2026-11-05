/* shDmaGifHandler (src/Multi_thr/dma/sh_dma2.c, beta debug symbols, exact) */
void func_001E9E00(void);
asm void shDmaGifHandler(void) {
    addiu $sp, $sp, -0x10
    sq $ra, 0x0($sp)
    .word 0x3C01002E /* lui $at, %hi(D_002DF790) */
    .word 0x8C24F790 /* lw $a0, %lo(D_002DF790)($at) */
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
