/* strFileSize (src/movie/pss_strfile.c, beta debug symbols, exact) */
extern int isStrFileInit;
extern void FcGetFileSize(int);

void strFileSize(void) {
    FcGetFileSize(isStrFileInit);
}
