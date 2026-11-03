/* shHdClose (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void WaitHd();
extern int func_002AD450(int);
extern void SignalHd();

int shHdClose(int p0) {
    int t0;
    WaitHd();
    t0 = func_002AD450(p0);
    SignalHd();
    return t0;
}
