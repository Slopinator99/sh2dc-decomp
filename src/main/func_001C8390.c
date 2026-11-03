/* WaitHd (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
/* volatile only reproduces the reload of D_003663C0 for the call */
extern volatile int D_003663C0;
extern int D_0116A5F8;

void func_002A9060(int);
int func_001E9E20(int, int, int);

void func_001C8390(void) {
    if (D_003663C0 != -1) {
        func_002A9060(D_003663C0);
    } else {
        D_003663C0 = func_001E9E20(0, 1, 0);
    }
    D_0116A5F8++;
}
