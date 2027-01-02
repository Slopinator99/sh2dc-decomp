/* WaitCmd (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */

extern int D_003663B8;
extern int D_0116A5F0;
int WaitSema(int);
int shSemaCreate(int, int, int);

void WaitCmd(void) {
    if (D_003663B8 != -1) {
        WaitSema(D_003663B8);
    } else {
        D_003663B8 = shSemaCreate(0, 1, 0);
    }
    D_0116A5F0++;
}
