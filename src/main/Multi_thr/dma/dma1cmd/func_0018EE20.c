/* d1cSubCmdFlushCache (src/Multi_thr/dma/dma1cmd.c, beta debug symbols, exact) */
extern int d1cSubSubCmdCheckFlushCache(void);
extern void FlushCache(int);

void d1cSubCmdFlushCache(void) {
    if (d1cSubSubCmdCheckFlushCache() != 0) {
        FlushCache(0);
    }
}
