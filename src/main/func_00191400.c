/* utilExclLockOtherThread (src/Multi_thr/util/utilexcl.c, beta debug symbols, exact) */
extern int D_002DF7F0;
void func_002A9060();

int utilExclLockOtherThread(void) {
    if (D_002DF7F0 == -1) {
        return 0;
    }
    func_002A9060(D_002DF7F0);
    return 1;
}
