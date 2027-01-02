/* shSifInit (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void cdRequestStart();
extern void WaitCmd();
extern void sceSifInitRpc(int);
extern void sceSifLoadFileReset();
extern int sceFsReset();
extern void SignalCmd();
extern void SignalExec();

int shSifInit(void) {
    int t0;
    cdRequestStart();
    WaitCmd();
    sceSifInitRpc(0);
    sceSifLoadFileReset();
    t0 = sceFsReset();
    SignalCmd();
    SignalExec();
    return t0;
}
