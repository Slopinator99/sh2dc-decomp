/* shSway1f (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
void shSway1f_asm(void);

asm void shSway1f(void) {
    .set noreorder
    por t4, zero, ra
    jal shSway1f_asm
    nop
    jr t4
    mov.s f0, f4
}
