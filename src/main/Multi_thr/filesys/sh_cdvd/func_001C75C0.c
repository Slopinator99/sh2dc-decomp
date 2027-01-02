/* shCdInitW (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */

extern int D_003663B0;
void shCdCallbackFunc(int);
int shSemaCreate(int, int, int);
int sceCdInitEeCB(int, void *, int);
void *sceCdCallback(void (*)(int));

int shCdInitW(int cb_prio, void *stack, int stack_size) {
    int ret;

    if (D_003663B0 == -1) {
        D_003663B0 = shSemaCreate(0, 1, 0);
    }
    ret = sceCdInitEeCB(cb_prio, stack, stack_size);
    sceCdCallback(shCdCallbackFunc);
    return ret;
}
