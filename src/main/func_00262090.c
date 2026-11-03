/* loadBg2x2_GetLoadWork (src/LoadBg/loadbg_2x2.c, beta debug symbols, exact) */
extern int D_0120DF48;
int MemShareGetBgLoadWorkAddr();

void loadBg2x2_GetLoadWork(void) {
    if (MemShareGetBgLoadWorkAddr() == 0) {
        D_0120DF48 = 1;
    }
}
