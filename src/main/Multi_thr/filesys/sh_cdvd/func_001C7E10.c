/* shCdReadClockRecover (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
asm void shCdReadClockRecover(void) {
    addiu $v1, $zero, 0x1
    .word 0x3C010036 /* lui $at, %hi(D_003663BC) */
    .word 0xAC2363BC /* sw $v1, %lo(D_003663BC)($at) */
    sync
    ei
    jr $ra
    nop
}
