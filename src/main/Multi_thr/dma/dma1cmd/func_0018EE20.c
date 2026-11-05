/* d1cSubCmdFlushCache (src/Multi_thr/dma/dma1cmd.c, beta debug symbols, exact) */
extern int d1cSubSubCmdCheckFlushCache(void);
extern void func_002A92A0(int);

void d1cSubCmdFlushCache(void) {
    if (d1cSubSubCmdCheckFlushCache() != 0) {
        func_002A92A0(0);
    }
}
