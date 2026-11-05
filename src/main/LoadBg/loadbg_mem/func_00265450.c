/* _loadBgMem_CheckUnitC (src/LoadBg/loadbg_mem.c, beta debug symbols, exact) */
int _loadBgMem_CheckUnitC(int *a0, int a1, unsigned short a2) {
    if (a0 == 0) {
        return -3;
    }
    if (a0[0] != a1) {
        return 0;
    }
    return !(*(unsigned short *)(a0 + 1) != a2);
}
