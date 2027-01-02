/* shHdOpen (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
void WaitHd(void);
int sceOpen(int, int);
void SignalHd(void);

int shHdOpen(int a0, int a1) {
    int r;

    WaitHd();
    if (a0 != 0) {
        r = sceOpen(a0, a1);
    } else {
        r = -1;
    }
    SignalHd();
    return r;
}
