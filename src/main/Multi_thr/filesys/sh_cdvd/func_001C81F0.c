/* shCdGetError (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void WaitCmd();
extern int func_002A6668();
extern void SignalCmd();

int shCdGetError(void) {
    int t0;
    WaitCmd();
    t0 = func_002A6668();
    SignalCmd();
    return t0;
}
