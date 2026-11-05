/* d1cSubSubCmdCheckFlushCache (src/Multi_thr/dma/dma1cmd.c, beta debug symbols, exact) */
extern int D_0104CA90;
extern int D_0104CA98;

int d1sGetCurCmdId();
void utilExclLockOtherThread();
int d1sCmpCID(int, int);
void utilExclUnlockOtherThread();

int d1cSubSubCmdCheckFlushCache(void) {
    int r = 0;
    int h = d1sGetCurCmdId();

    utilExclLockOtherThread();
    if (d1sCmpCID(D_0104CA90, h) < 0) {
        D_0104CA90 = D_0104CA98;
        r = 1;
    }
    utilExclUnlockOtherThread();
    return r;
}
