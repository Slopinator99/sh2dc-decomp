/* shSifInit (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void func_001C71E0();
extern void WaitCmd();
extern void func_002AB970(int);
extern void func_002B03F8();
extern int func_002AD190();
extern void SignalCmd();
extern void SignalExec();

int shSifInit(void) {
    int t0;
    func_001C71E0();
    WaitCmd();
    func_002AB970(0);
    func_002B03F8();
    t0 = func_002AD190();
    SignalCmd();
    SignalExec();
    return t0;
}
