/* d2cSubCmdUpdataLastRegistCid (src/Multi_thr/dma/dma2cmd.c, beta debug symbols, exact) */
extern int D_0104CAB0;

void utilExclLockOtherThread(void);
void utilExclUnlockOtherThread(void);

void d2cSubCmdUpdataLastRegistCid(int a0) {
    utilExclLockOtherThread();
    if (a0 >= 0) {
        D_0104CAB0 = a0;
    }
    utilExclUnlockOtherThread();
}
