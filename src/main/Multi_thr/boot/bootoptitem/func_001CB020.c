/* putopt_x (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
void putopt_x(char *a0, int a1) {
    int v = a1 & 0xF;

    if (v > 2) {
        v = 2;
    } else if (v < 0) {
        v = 0;
    }
    a0[0] = v + 0x30;
    a0[1] = 0;
}
