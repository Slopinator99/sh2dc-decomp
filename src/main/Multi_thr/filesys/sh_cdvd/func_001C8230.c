/* shCdStatus (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void cdRequestStart();
extern void WaitCmd();
extern int sceCdStatus();
extern void SignalCmd();
extern void SignalExec();

int shCdStatus(void) {
    int t0;
    cdRequestStart();
    WaitCmd();
    t0 = sceCdStatus();
    SignalCmd();
    SignalExec();
    return t0;
}
