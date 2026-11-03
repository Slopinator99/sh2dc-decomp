/* d1cInit (src/Multi_thr/dma/dma1cmd.c, beta debug symbols, exact) */
extern void d1cCmdInit();
extern void d1sPutCmd0();
extern void d1cSubCmdUpdataLastRegistCid(int);

int d1cInit(void) {
    int t0;
    t0 = ((int (*)(void *))d1sPutCmd0)((void *)d1cCmdInit);
    d1cSubCmdUpdataLastRegistCid(t0);
    return t0;
}
