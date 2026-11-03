/* kari_sh2gfw_VUMICRO_registchain (src/GFW/gfw_test/sh2_dmachain_regist.c, beta debug symbols, exact) */
extern char SH2GFW_MF_LOAD_HEAD[];

int sh2gfw_get_VuBase(int);
int sh2gfw_get_VuOffset(int);

void kari_sh2gfw_VUMICRO_registchain(int **a0) {
    int *p = *a0;

    p[0] = 0x50000000;
    p[1] = (int)SH2GFW_MF_LOAD_HEAD;
    p[2] = sh2gfw_get_VuBase(0) | 0x3000000;
    p[3] = sh2gfw_get_VuOffset(0) | 0x2000000;
    *a0 = p + 4;
}
