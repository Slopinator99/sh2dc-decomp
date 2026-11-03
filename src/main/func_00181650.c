/* sh2gfw_Reset_PauseRetain (src/GFW/sh2gfw_2d_filters.c, beta debug symbols, exact) */
extern int D_0064F9B0;
extern int D_0064F9B8;
extern void func_00181740(void);

void func_00181650(void) {
    if (D_0064F9B0 == 0x17) {
        func_00181740();
        D_0064F9B0 = D_0064F9B8;
        D_0064F9B8 = 0x17;
    }
}
