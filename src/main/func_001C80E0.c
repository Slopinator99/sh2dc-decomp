/* ___shCdDiskReady (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void WaitCmd();
extern int func_002A6060(int);
extern void SignalCmd();

int ___shCdDiskReady(int p0) {
    int t0;
    WaitCmd();
    t0 = func_002A6060(p0);
    SignalCmd();
    return t0;
}
