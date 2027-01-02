/* shCdGetDiskType (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void cdRequestStart();
extern void WaitCmd();
extern int sceCdGetDiskType();
extern void SignalCmd();
extern void SignalExec();

int shCdGetDiskType(void) {
    int t0;
    cdRequestStart();
    WaitCmd();
    t0 = sceCdGetDiskType();
    SignalCmd();
    SignalExec();
    return t0;
}
