/* shCdTrayReq (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
void cdRequestStart(void);
void WaitCmd(void);
int sceCdTrayReq(int, int);
void SignalCmd(void);
void SignalExec(void);

int shCdTrayReq(int a0, int a1) {
    int r;

    cdRequestStart();
    WaitCmd();
    r = sceCdTrayReq(a0, a1);
    SignalCmd();
    SignalExec();
    return r;
}
