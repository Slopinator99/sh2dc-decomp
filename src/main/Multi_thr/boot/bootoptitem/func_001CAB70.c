/* getopt_S (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
extern int execEnv_cdvd_media_type;

int getopt_S(char *a0) {
    int v = *a0 - 0x30;

    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    execEnv_cdvd_media_type = v;
    return v;
}
