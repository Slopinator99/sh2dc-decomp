/* d2cSubSubCmdCheckFlushCache (src/Multi_thr/dma/dma2cmd.c, beta debug symbols, exact) */
extern int D_0104CAA8;
extern int D_0104CAB0;

int d2sGetCurCmdId(void);
void utilExclLockOtherThread(void);
int d2sCmpCID(int, int);
void utilExclUnlockOtherThread(void);

int d2cSubSubCmdCheckFlushCache(void) {
    int s0 = 0;
    int s1 = d2sGetCurCmdId();

    utilExclLockOtherThread();
    if (d2sCmpCID(D_0104CAA8, s1) < 0) {
        D_0104CAA8 = D_0104CAB0;
        s0 = 1;
    }
    utilExclUnlockOtherThread();
    return s0;
}
