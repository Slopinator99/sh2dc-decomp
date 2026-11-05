/* d2cInit (src/Multi_thr/dma/dma2cmd.c, beta debug symbols, exact) */
extern void d2cCmdInit();
extern void d2sPutCmd0();
extern void d2cSubCmdUpdataLastRegistCid(int);

int d2cInit(void) {
    int t0;
    t0 = ((int (*)(void *))d2sPutCmd0)((void *)d2cCmdInit);
    d2cSubCmdUpdataLastRegistCid(t0);
    return t0;
}
