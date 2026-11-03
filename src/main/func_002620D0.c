/* loadBg2x2_GetCacheWork (src/LoadBg/loadbg_2x2.c, beta debug symbols, exact) */
extern int D_0120DF4C;
int MemShareGetBgLoadCacheAddr();

void loadBg2x2_GetCacheWork(void) {
    if (MemShareGetBgLoadCacheAddr() != 0) {
        D_0120DF4C = 0;
    } else {
        D_0120DF4C = 1;
    }
}
