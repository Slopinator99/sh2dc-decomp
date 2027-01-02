/* shHdRead (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
int cdvd_checkReadAlign();
int WaitHd();
int SignalHd();
int sceRead();

int shHdRead(int a0, int a1, int a2) {
    int r3;
    
    cdvd_checkReadAlign(a1);
    WaitHd();
    r3 = sceRead(a0, a1, a2);
    SignalHd();
    return r3;
}
