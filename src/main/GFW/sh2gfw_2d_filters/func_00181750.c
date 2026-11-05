/* sh2gfw_Set_CaptureNowFB (src/GFW/sh2gfw_2d_filters.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0xE];
    char bE;
} S;

extern int D_0064F9B0;

S *sh2gfw_Get_FilterCommandParams(void);

int sh2gfw_Set_CaptureNowFB(void) {
    S *p = sh2gfw_Get_FilterCommandParams();

    D_0064F9B0 = 0x16;
    p->bE = 1;
    return 0x3400;
}
