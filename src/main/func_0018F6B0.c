/* d2tscClearSlots (src/Multi_thr/dma/dma2tscmd.c, beta debug symbols, exact) */
extern void d2tscCmdClearSlots();
extern void d2sPutCmd0();

void d2tscClearSlots(void) {
    ((void (*)(void *))d2sPutCmd0)((void *)d2tscCmdClearSlots);
}
