/* shCdSync (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void WaitCmd();
extern int func_002A5B00(int);
extern void SignalCmd();

int shCdSync(int p0) {
    int t0;
    WaitCmd();
    t0 = func_002A5B00(p0);
    SignalCmd();
    return t0;
}
