/* shRandF_asm (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
extern int D_002D4898;

asm void shRandF_asm(void) {
    .set noreorder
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
    jr ra
    sub.s f8, f8, f9
}
