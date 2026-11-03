/* utilExclUnlockOtherThread (src/Multi_thr/util/utilexcl.c, beta debug symbols, exact) */
extern int D_002DF7F0;

void func_001E9DF0(int);

int utilExclUnlockOtherThread(void) {
    if (D_002DF7F0 == -1) {
        return 0;
    }
    func_001E9DF0(D_002DF7F0);
    return 1;
}
