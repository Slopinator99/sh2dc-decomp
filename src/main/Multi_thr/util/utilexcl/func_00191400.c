/* utilExclLockOtherThread (src/Multi_thr/util/utilexcl.c, beta debug symbols, exact) */
extern int D_002DF7F0;
void WaitSema();

int utilExclLockOtherThread(void) {
    if (D_002DF7F0 == -1) {
        return 0;
    }
    WaitSema(D_002DF7F0);
    return 1;
}
