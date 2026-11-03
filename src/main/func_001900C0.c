/* texSlotClearAll (src/Multi_thr/dma/texslot.c, beta debug symbols, exact) */
void texSlotSetCurTexID(int, int);

int texSlotClearAll(void) {
    int i;

    for (i = 0; i < 5; i++) {
        texSlotSetCurTexID(i, -1);
    }
    return 1;
}
