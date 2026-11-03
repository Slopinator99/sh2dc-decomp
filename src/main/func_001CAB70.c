/* getopt_S (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
extern int D_0058B4F8;

int func_001CAB70(char *a0) {
    int v = *a0 - 0x30;

    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    D_0058B4F8 = v;
    return v;
}
