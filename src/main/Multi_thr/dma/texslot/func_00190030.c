/* texSlotGetCurTexID (src/Multi_thr/dma/texslot.c, beta debug symbols, exact) */
extern int D_002DF7A8[][4];

int texSlotGetCurTexID(int a0) {
    if (0 <= a0 && a0 < 5) {
        return D_002DF7A8[a0][0];
    }
    return -1;
}
