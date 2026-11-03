/* putopt_S (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
void func_001CABB0(char *p, int v) {
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p[0] = v + 0x30;
    p[1] = 0;
}
