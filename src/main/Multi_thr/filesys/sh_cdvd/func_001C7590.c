/* shCdCallbackFunc (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern int D_003663B0;
extern void shSemaSignalI(int);

void shCdCallbackFunc(void) {
    shSemaSignalI(D_003663B0);
}
