/* d1cSend (src/Multi_thr/dma/dma1cmd.c, beta debug symbols, exact) */
extern void d1cCmdSend();
extern void d1sPutCmd1();
extern void d1cSubCmdUpdataLastRegistCid(int);

int d1cSend(int p0) {
    int t0;
    t0 = ((int (*)(void *, int))d1sPutCmd1)((void *)d1cCmdSend, p0);
    d1cSubCmdUpdataLastRegistCid(t0);
    return t0;
}
