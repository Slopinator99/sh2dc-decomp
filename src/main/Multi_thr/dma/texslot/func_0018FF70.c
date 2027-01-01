/* texSlotBeginToUse (src/Multi_thr/dma/texslot.c, beta debug symbols, exact) */
extern int D_002DF7A4[][4];

void WaitSema(int);

int texSlotBeginToUse(int a0) {
    if (0 <= a0 && a0 < 5) {
        WaitSema(D_002DF7A4[a0][0]);
        return 1;
    }
    return 0;
}
