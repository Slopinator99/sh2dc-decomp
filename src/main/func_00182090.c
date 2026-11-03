/* sh2gfw_setCALL_gsctl (src/GFW/sh2gfw_GSCTL_man.c, beta debug symbols, exact) */
extern int *D_00E754B4;

void func_00182090(int a0) {
    int *p = D_00E754B4;

    p[0] = 0x50000000;
    p[1] = a0;
    p[2] = 0x7009999;
    p[3] = 0;
    D_00E754B4 = p + 4;
}
