/* d2cSubCmdFlushCache (src/Multi_thr/dma/dma2cmd.c, beta debug symbols, exact) */
extern int d2cSubSubCmdCheckFlushCache(void);
extern void func_002A92A0(int);

void d2cSubCmdFlushCache(void) {
    if (d2cSubSubCmdCheckFlushCache() != 0) {
        func_002A92A0(0);
    }
}
