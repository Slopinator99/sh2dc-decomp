/* shCdGetDiskType (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void func_001C71E0();
extern void WaitCmd();
extern int func_002A65D0();
extern void SignalCmd();
extern void SignalExec();

int shCdGetDiskType(void) {
    int t0;
    func_001C71E0();
    WaitCmd();
    t0 = func_002A65D0();
    SignalCmd();
    SignalExec();
    return t0;
}
