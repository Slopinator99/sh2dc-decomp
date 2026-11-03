/* UtilStrCpyL (src/Multi_thr/util/utilstr.c, beta debug symbols, exact) */
int func_001914A0(char *a0, char *a1, int a2) {
    int n = 0;

    while (a2 > 0) {
        a2--;
        if ((*a0++ = *a1++) == 0) {
            break;
        }
        n++;
    }
    return n;
}
