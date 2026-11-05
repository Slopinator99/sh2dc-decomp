/* sh2gfw_Get_pMD (src/GFW/sh2gfw_Init_ModelDrawData.c, beta debug symbols, exact) */
extern char D_0064FE30[];

char *sh2gfw_Get_pMD(int a0) {
    int i;

    for (i = 0; i < 0x34; i++) {
        char *p = D_0064FE30 + i * 148;

        if (a0 == *(int *)p) {
            return p;
        }
    }
    return 0;
}
