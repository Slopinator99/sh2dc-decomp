/* shCdTrayReq (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
void func_001C71E0(void);
void WaitCmd(void);
int func_002A68B0(int, int);
void SignalCmd(void);
void SignalExec(void);

int shCdTrayReq(int a0, int a1) {
    int r;

    func_001C71E0();
    WaitCmd();
    r = func_002A68B0(a0, a1);
    SignalCmd();
    SignalExec();
    return r;
}
