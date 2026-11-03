/* texSlotClearAll (src/Multi_thr/dma/texslot.c, beta debug symbols, exact) */
void func_00190070(int, int);

int func_001900C0(void) {
    int i;

    for (i = 0; i < 5; i++) {
        func_00190070(i, -1);
    }
    return 1;
}
