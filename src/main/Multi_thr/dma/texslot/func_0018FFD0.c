/* texSlotFinishToUse (src/Multi_thr/dma/texslot.c, beta debug symbols, exact) */
extern int D_002DF7A4[][4];
void func_001E9DF0();

int texSlotFinishToUse(int a0) {
    if (0 <= a0 && a0 < 5) {
        func_001E9DF0(D_002DF7A4[a0][0]);
        return 1;
    }
    return 0;
}
