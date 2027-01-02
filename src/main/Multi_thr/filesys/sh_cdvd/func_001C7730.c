/* shSifLoadModule (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
int cdRequestStart();
int SignalExec();
int WaitCmd();
int SignalCmd();
int sceSifLoadModule();

int shSifLoadModule(int a0, int a1, int a2) {
    int r3;
    
    cdRequestStart();
    WaitCmd();
    r3 = sceSifLoadModule(a0, a1, a2);
    SignalCmd();
    SignalExec();
    return r3;
}
