/* texSlotSetCurTexID (src/Multi_thr/dma/texslot.c, beta debug symbols, exact) */
extern int D_002DF7A8[][4];

int texSlotSetCurTexID(int a0, int a1) {
    if (0 <= a0 && a0 < 5) {
        D_002DF7A8[a0][0] = a1;
        return a1;
    }
    return -1;
}
