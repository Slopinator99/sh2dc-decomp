/* putopt_v (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
void putopt_v(char *p, int v) {
    if (v < 0) {
        v = 0;
    }
    if (v > 9) {
        v = 9;
    }
    p[0] = v + 0x30;
    p[1] = 0;
}
