/* shHdLseek (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
int sceLseek();
void WaitHd();
void SignalHd();

int shHdLseek(int a0, int a1, int a2) {
    int r;

    WaitHd();
    r = sceLseek(a0, a1, a2);
    SignalHd();
    return r;
}
