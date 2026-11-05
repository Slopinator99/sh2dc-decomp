/* shCdStatus (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void func_001C71E0();
extern void WaitCmd();
extern int func_002A6700();
extern void SignalCmd();
extern void SignalExec();

int shCdStatus(void) {
    int t0;
    func_001C71E0();
    WaitCmd();
    t0 = func_002A6700();
    SignalCmd();
    SignalExec();
    return t0;
}
