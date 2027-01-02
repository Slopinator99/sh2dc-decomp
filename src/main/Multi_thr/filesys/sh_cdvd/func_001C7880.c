/* shSifRebootIop (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void cdRequestStart();
extern void WaitCmd();
extern int sceSifRebootIop(int);
extern void SignalCmd();
extern void SignalExec();

int shSifRebootIop(int p0) {
    int t0;
    cdRequestStart();
    WaitCmd();
    t0 = sceSifRebootIop(p0);
    SignalCmd();
    SignalExec();
    return t0;
}
