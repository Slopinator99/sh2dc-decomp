/* d2tscSend (src/Multi_thr/dma/dma2tscmd.c, beta debug symbols, exact) */
extern void d2tscCmdSend();
extern void d2sPutCmd3();

void d2tscSend(int p0, int p1, int p2) {
    ((void (*)(void *, int, int, int, int))d2sPutCmd3)((void *)d2tscCmdSend, p0, p1, p2, p0);
}
