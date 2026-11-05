/* shSifLoadModule (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
int func_001C71E0();
int SignalExec();
int WaitCmd();
int SignalCmd();
int func_002B0C68();

int shSifLoadModule(int a0, int a1, int a2) {
    int r3;
    
    func_001C71E0();
    WaitCmd();
    r3 = func_002B0C68(a0, a1, a2);
    SignalCmd();
    SignalExec();
    return r3;
}
