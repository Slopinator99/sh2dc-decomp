/* strFileClose (src/movie/pss_strfile.c, beta debug symbols, exact) */
extern int isStrFileInit;

int strFileClose(void) {
    isStrFileInit = 0;
    return 1;
}
