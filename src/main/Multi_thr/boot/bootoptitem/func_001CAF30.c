/* putopt_V (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
void putopt_V(char *p, int v) {
    int r;
    if (v == 3) {
        r = 1;
    } else {
        r = 0;
    }
    p[0] = r + 0x30;
    p[1] = 0;
}
