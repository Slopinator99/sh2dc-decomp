/* shSway1f_asm (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
extern int D_002D4898;

asm void shSway1f_asm(void) {
    .set noreorder
    mtc1 zero, f8
    mov.s f4, f12
    c.le.s f12, f8
    bc1f L00175928
    nop
    la t5, D_002D4898
    lui t6, 0x41c6
    lw t7, 0x0(t5)
    ori t6, t6, 0x4e6d
    mult t7, t7, t6
    addiu t7, t7, 0x3039
    dsll32 t7, t7, 1
    dsrl32 t7, t7, 1
    sw t7, 0x0(t5)
    andi t7, t7, 0x1000
    bnel t7, zero, L00175928
    neg.s f4, f4
L00175928:
    la t5, D_002D4898
    lui t6, 0x41c6
    lw t7, 0x0(t5)
    ori t6, t6, 0x4e6d
    mult t7, t7, t6
    addiu t7, t7, 0x3039
    dsll32 t7, t7, 1
    dsrl32 t7, t7, 1
    sw t7, 0x0(t5)
    lui t6, 0x3f80
    srl t7, t7, 8
    or t7, t7, t6
    mtc1 t6, f9
    mtc1 t7, f8
    sub.s f8, f8, f9
    add.s f9, f9, f13
    mul.s f9, f9, f13
    add.s f8, f8, f13
    div.s f8, f9, f8
    sub.s f8, f8, f13
    jr ra
    mul.s f4, f4, f8
}
