/* d2tscBeginToUseSlot (src/Multi_thr/dma/dma2tscmd.c, beta debug symbols, exact) */
extern void d2tscCmdBeginToUseSlot();
extern void d2sPutCmd1();

void d2tscBeginToUseSlot(int p0) {
    ((void (*)(void *, int))d2sPutCmd1)((void *)d2tscCmdBeginToUseSlot, p0);
}
