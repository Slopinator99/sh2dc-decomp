/* shRandF (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
void func_001757C0(void);

asm void shRandF(void) {
    .set noreorder
    por t4, zero, ra
    jal func_001757C0
    nop
    jr t4
    mov.s f0, f8
}
