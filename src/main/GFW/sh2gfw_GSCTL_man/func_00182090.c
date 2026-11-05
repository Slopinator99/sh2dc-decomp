/* sh2gfw_setCALL_gsctl (src/GFW/sh2gfw_GSCTL_man.c, beta debug symbols, exact) */
extern int *GSENV_CTL_PACK;

void sh2gfw_setCALL_gsctl(int a0) {
    int *p = GSENV_CTL_PACK;

    p[0] = 0x50000000;
    p[1] = a0;
    p[2] = 0x7009999;
    p[3] = 0;
    GSENV_CTL_PACK = p + 4;
}
