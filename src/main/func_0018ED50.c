/* d1cSubCmdUpdataLastRegistCid (src/Multi_thr/dma/dma1cmd.c, beta debug symbols, exact) */
extern int D_0104CA98;
void utilExclLockOtherThread();
void utilExclUnlockOtherThread();

void d1cSubCmdUpdataLastRegistCid(int a0) {
    utilExclLockOtherThread();
    if (a0 >= 0) {
        D_0104CA98 = a0;
    }
    utilExclUnlockOtherThread();
}
