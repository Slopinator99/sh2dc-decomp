/* d1cCmdSend (src/Multi_thr/dma/dma1cmd.c, beta debug symbols, exact) */
extern void d1cSubCmdFlushCache();
extern void shDmaVif1Send(int);

void d1cCmdSend(int p0) {
    d1cSubCmdFlushCache();
    shDmaVif1Send(p0);
}
