/* shHdClose (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void WaitHd();
extern int sceClose(int);
extern void SignalHd();

int shHdClose(int p0) {
    int t0;
    WaitHd();
    t0 = sceClose(p0);
    SignalHd();
    return t0;
}
