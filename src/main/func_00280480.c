/* handler_endimage (src/movie/pss_disp.c, beta debug symbols, exact) */
void func_0027FC90(void);
void func_00283D00(void);
asm void func_00280480(void) {
    addiu $sp, $sp, -0x10
    sq $ra, 0x0($sp)
    jal func_0027FC90
    nop
    .word 0x3C010122 /* lui $at, %hi(D_01222F18) */
    .word 0x8C222F18 /* lw $v0, %lo(D_01222F18)($at) */
    .word 0x1040000C /* beqz $v0, .L002804CC */
    nop
    .word 0x3C020122 /* lui $v0, %hi(D_01223360) */
    .word 0x24443360 /* addiu $a0, $v0, %lo(D_01223360) */
    jal func_00283D00
    nop
    .word 0x3C010122 /* lui $at, %hi(D_01222F18) */
    .word 0xAC202F18 /* sw $zero, %lo(D_01222F18)($at) */
    .word 0x3C010122 /* lui $at, %hi(D_01222EBC) */
    .word 0x8C222EBC /* lw $v0, %lo(D_01222EBC)($at) */
    addiu $v0, $v0, 0x1
    .word 0x3C010122 /* lui $at, %hi(D_01222EBC) */
    .word 0xAC222EBC /* sw $v0, %lo(D_01222EBC)($at) */
    sync
    ei
    paddub $v0, $zero, $zero
    lq $ra, 0x0($sp)
    addiu $sp, $sp, 0x10
    jr $ra
    nop
}
