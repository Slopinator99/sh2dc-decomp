/* shHdInit (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern int D_003663C4;
extern int D_003663C8;
extern int D_003663CC;

void WaitHd(void);
void SignalHd(void);

void shHdInit(void) {
    WaitHd();
    D_003663C4 = -1;
    D_003663C8 = 0;
    D_003663CC = 1;
    SignalHd();
}
