/* fsSubCmdSetRealFile0 (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
void utilExclLockOtherThread(void);
int ___fsSubCmdSetRealFile0(int, int);
void utilExclUnlockOtherThread(void);

int fsSubCmdSetRealFile0(int a0, int a1) {
    int r;

    utilExclLockOtherThread();
    r = ___fsSubCmdSetRealFile0(a0, a1);
    utilExclUnlockOtherThread();
    return r;
}
