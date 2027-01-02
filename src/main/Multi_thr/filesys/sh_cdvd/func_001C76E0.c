/* shSifSyncIop (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void cdRequestStart();
extern void WaitCmd();
extern int sceSifSyncIop();
extern void SignalCmd();
extern void SignalExec();

int shSifSyncIop(void) {
    int t0;
    cdRequestStart();
    WaitCmd();
    t0 = sceSifSyncIop();
    SignalCmd();
    SignalExec();
    return t0;
}
