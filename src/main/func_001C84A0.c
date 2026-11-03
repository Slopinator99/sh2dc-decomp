/* shHdOpen (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
void WaitHd(void);
int func_002AD1C8(int, int);
void SignalHd(void);

int shHdOpen(int a0, int a1) {
    int r;

    WaitHd();
    if (a0 != 0) {
        r = func_002AD1C8(a0, a1);
    } else {
        r = -1;
    }
    SignalHd();
    return r;
}
