/* ___shCdInit (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern int D_003663BC;

void WaitCmd(void);
int func_002A5D80(int);
void SignalCmd(void);

int ___shCdInit(int a0) {
    int r;

    WaitCmd();
    D_003663BC = 1;
    r = func_002A5D80(a0);
    SignalCmd();
    return r;
}
