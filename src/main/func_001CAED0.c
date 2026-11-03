/* getopt_V (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
extern int D_002D46C0;
extern int D_002D46C8;

int func_001CAED0(char *a0) {
    int r;

    if (*a0 - 0x30 != 0) {
        r = 3;
        D_002D46C0 = 0x32;
        D_002D46C8 = 0x200;
    } else {
        r = 2;
        D_002D46C0 = 0x3C;
        D_002D46C8 = 0x1C0;
    }
    return r;
}
