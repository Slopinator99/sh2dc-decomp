/* shSway1f (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
void func_001758E0(void);

asm void shSway1f(void) {
    .set noreorder
    por t4, zero, ra
    jal func_001758E0
    nop
    jr t4
    mov.s f0, f4
}
