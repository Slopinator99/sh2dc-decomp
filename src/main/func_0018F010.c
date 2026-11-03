/* d1sGetCurCmdId (src/Multi_thr/dma/dma1serv.c, beta debug symbols, exact) */
extern int D_0104CAA0;
extern int func_00191250(int);

int func_0018F010(void) {
    int r = -1;
    if (D_0104CAA0 != 0) {
        r = func_00191250(D_0104CAA0);
    }
    return r;
}
