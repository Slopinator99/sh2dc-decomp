/* getopt_v (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
extern int D_0058B518;

int func_001CAB00(char *a0) {
    int v = *a0 - 0x30;

    if (v < 0) {
        v = 0;
    }
    if (v > 9) {
        v = 9;
    }
    D_0058B518 = v;
    return v;
}
