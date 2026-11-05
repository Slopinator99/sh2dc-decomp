/* getopt_d (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
extern int execEnv_debug_flag;
extern char D_002D6DF0;
int getopt_int();

void getopt_d(int a0) {
    int v = getopt_int(a0, execEnv_debug_flag);

    execEnv_debug_flag = v;
    if (v & 0x20) {
        D_002D6DF0 = (4 - (v & 0xE)) >> 1;
    }
}
