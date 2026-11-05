/* shSifRebootIop (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void func_001C71E0();
extern void WaitCmd();
extern int func_002B1168(int);
extern void SignalCmd();
extern void SignalExec();

int shSifRebootIop(int p0) {
    int t0;
    func_001C71E0();
    WaitCmd();
    t0 = func_002B1168(p0);
    SignalCmd();
    SignalExec();
    return t0;
}
