/* ___shCdDiskReady (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void WaitCmd();
extern int sceCdDiskReady(int);
extern void SignalCmd();

int ___shCdDiskReady(int p0) {
    int t0;
    WaitCmd();
    t0 = sceCdDiskReady(p0);
    SignalCmd();
    return t0;
}
