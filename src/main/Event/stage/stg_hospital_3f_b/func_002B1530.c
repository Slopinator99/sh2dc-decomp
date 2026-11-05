/* EvStageInit (src/Event/stage/stg_hospital_3f_b.c, beta debug symbols, align) */
asm void EvStageInit(void) {
    addiu $v1, $zero, 0x59
    syscall 0
    jr $ra
    nop
}
