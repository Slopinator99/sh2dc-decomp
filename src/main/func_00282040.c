/* strFileOpen (src/movie/pss_strfile.c, beta debug symbols, fill) */
extern int isStrFileInit;
extern int D_003A7E90;
extern int D_003A7E8C;
int FcGetFileSize();

int strFileOpen(int a0) {
    int r1;
    
    isStrFileInit = a0;
    D_003A7E90 = 0;
    r1 = FcGetFileSize();
    D_003A7E8C = r1;
    return 1;
}
