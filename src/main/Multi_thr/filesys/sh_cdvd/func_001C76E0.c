/* shSifSyncIop (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void func_001C71E0();
extern void WaitCmd();
extern int func_002B1130();
extern void SignalCmd();
extern void SignalExec();

int shSifSyncIop(void) {
    int t0;
    func_001C71E0();
    WaitCmd();
    t0 = func_002B1130();
    SignalCmd();
    SignalExec();
    return t0;
}
