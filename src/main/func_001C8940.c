/* shSyncVHandler2 (src/Multi_thr/intc/syncv.c, beta debug symbols, exact) */
void func_001E9FC0(void);
asm void shSyncVHandler2(void) {
    addiu $sp, $sp, -0x10
    sq $ra, 0x0($sp)
    paddub $a0, $a1, $zero
    jal func_001E9FC0
    nop
    sync
    ei
    addiu $v0, $zero, 0x1
    lq $ra, 0x0($sp)
    addiu $sp, $sp, 0x10
    jr $ra
    nop
}
