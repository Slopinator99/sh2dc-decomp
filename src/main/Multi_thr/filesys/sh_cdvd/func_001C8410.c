/* SignalHd (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern int D_0116A5F8;
extern int D_003663C0;

void shSemaSignal(int);

void SignalHd(void) {
    D_0116A5F8--;
    shSemaSignal(D_003663C0);
}
