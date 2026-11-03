/* sh2gfw_Set_CaptureNowFB (src/GFW/sh2gfw_2d_filters.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0xE];
    char bE;
} S;

extern int D_0064F9B0;

S *func_00181740(void);

int func_00181750(void) {
    S *p = func_00181740();

    D_0064F9B0 = 0x16;
    p->bE = 1;
    return 0x3400;
}
