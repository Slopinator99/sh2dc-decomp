/* d2cSubCmdFlushCache (src/Multi_thr/dma/dma2cmd.c, beta debug symbols, exact) */
extern int d2cSubSubCmdCheckFlushCache(void);
extern void FlushCache(int);

void d2cSubCmdFlushCache(void) {
    if (d2cSubSubCmdCheckFlushCache() != 0) {
        FlushCache(0);
    }
}
