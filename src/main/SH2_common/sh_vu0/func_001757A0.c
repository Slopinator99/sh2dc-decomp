/* shRandF (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
void shRandF_asm(void);

asm void shRandF(void) {
    .set noreorder
    por t4, zero, ra
    jal shRandF_asm
    nop
    jr t4
    mov.s f0, f8
}
