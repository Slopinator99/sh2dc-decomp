/* _loadBgMem_ClearUnitC (src/LoadBg/loadbg_mem.c, beta debug symbols, exact) */
int _loadBgMem_ClearUnitC(int *a0) {
    if (a0 == 0) {
        return -1;
    }
    if (a0[0] != 0) {
        a0[0] = 0;
        *(short *)(a0 + 1) = 0;
        return 1;
    }
    return 0;
}
