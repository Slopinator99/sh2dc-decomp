/* utilExclInit (src/Multi_thr/util/utilexcl.c, beta debug symbols, exact) */

extern int D_002DF7F0;
int shSemaCreate(int, int, int);
int shSemaSignal(int);

int utilExclInit(void) {
    int sema;

    if (D_002DF7F0 == -1) {
        sema = shSemaCreate(0, 1, 0);
        if (sema == -1) {
            return 0;
        }
        D_002DF7F0 = sema;
        shSemaSignal(sema);
    }
    return 1;
}
