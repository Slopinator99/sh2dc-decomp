/* _loadBgMem_AddUnitC (src/LoadBg/loadbg_mem.c, beta debug symbols, exact) */
int _loadBgMem_AddUnitC(int *a0, int *a1) {
    int *p;

    if (a0 == 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    p = (int *)a1[3];
    if (p != 0) {
        p[2] = (int)a0;
    }
    a1[3] = (int)a0;
    a0[3] = (int)p;
    a0[2] = (int)a1;
    return 1;
}
