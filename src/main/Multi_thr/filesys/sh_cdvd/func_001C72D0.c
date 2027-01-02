/* SignalCmd (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern int D_0116A5F0;
extern int D_003663B8;

void shSemaSignal(int);

void SignalCmd(void) {
    D_0116A5F0--;
    shSemaSignal(D_003663B8);
}
