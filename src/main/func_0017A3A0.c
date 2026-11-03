/* kari_sh2gfw_VUMICRO_registchain (src/GFW/gfw_test/sh2_dmachain_regist.c, beta debug symbols, exact) */
extern char D_002C1F90[];

int func_001869A0(int);
int func_001869C0(int);

void func_0017A3A0(int **a0) {
    int *p = *a0;

    p[0] = 0x50000000;
    p[1] = (int)D_002C1F90;
    p[2] = func_001869A0(0) | 0x3000000;
    p[3] = func_001869C0(0) | 0x2000000;
    *a0 = p + 4;
}
