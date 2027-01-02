/* shCdDiskReady (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void cdRequestStart();
extern int ___shCdDiskReady(int);
extern void SignalExec();

int shCdDiskReady(int p0) {
    int t0;
    cdRequestStart();
    t0 = ___shCdDiskReady(p0);
    SignalExec();
    return t0;
}
