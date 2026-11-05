/* getopt_v (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
extern int execEnv_verbose_level;

int getopt_v(char *a0) {
    int v = *a0 - 0x30;

    if (v < 0) {
        v = 0;
    }
    if (v > 9) {
        v = 9;
    }
    execEnv_verbose_level = v;
    return v;
}
