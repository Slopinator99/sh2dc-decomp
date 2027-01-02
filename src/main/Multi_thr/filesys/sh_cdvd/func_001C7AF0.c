/* shCdSeek (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void WaitCmd();
extern int sceCdSeek(int);
extern void SignalCmd();

int shCdSeek(int p0) {
    int t0;
    WaitCmd();
    t0 = sceCdSeek(p0);
    SignalCmd();
    return t0;
}
