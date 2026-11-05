/* putopt_str (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
extern int UtilStrCpyL(char *, int, int);

void putopt_str(char *p, int a) {
    int n = UtilStrCpyL(p, a, 0xFF);
    p[n] = 0;
}
