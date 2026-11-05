/* d1tscFinishToUseSlot (src/Multi_thr/dma/dma1tscmd.c, beta debug symbols, exact) */
extern void d1tscCmdFinishToUseSlot();
extern void d1sPutCmd1();

void d1tscFinishToUseSlot(int p0) {
    ((void (*)(void *, int))d1sPutCmd1)((void *)d1tscCmdFinishToUseSlot, p0);
}
