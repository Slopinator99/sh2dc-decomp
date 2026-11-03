/* getopt_F (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
int func_001CAF60(char *a0) {
    int v = *a0 - 0x30;

    if (v > 2) {
        v = 2;
    } else if (v < 0) {
        v = 0;
    }
    return v;
}
