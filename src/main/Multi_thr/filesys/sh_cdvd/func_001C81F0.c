/* shCdGetError (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void WaitCmd();
extern int sceCdGetError();
extern void SignalCmd();

int shCdGetError(void) {
    int t0;
    WaitCmd();
    t0 = sceCdGetError();
    SignalCmd();
    return t0;
}
