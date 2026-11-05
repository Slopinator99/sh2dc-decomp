/* d1tscSync (src/Multi_thr/dma/dma1tscmd.c, beta debug symbols, exact) */
extern void d1tscCmdSync();
extern void d1sPutCmd1();

void d1tscSync(int p0) {
    ((void (*)(void *, int))d1sPutCmd1)((void *)d1tscCmdSync, p0);
}
