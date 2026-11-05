/* d2cCmdSend (src/Multi_thr/dma/dma2cmd.c, beta debug symbols, exact) */
extern void d2cSubCmdFlushCache();
extern void shDmaGifSend(int);

void d2cCmdSend(int p0) {
    d2cSubCmdFlushCache();
    shDmaGifSend(p0);
}
