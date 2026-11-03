/* strcmp__ (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
int func_001C5970(char *a0, char *a1) {
    while (*a0 == *a1) {
        if (*a0 == 0) {
            return 0;
        }
        a0++;
        a1++;
    }
    return *a0 - *a1;
}
