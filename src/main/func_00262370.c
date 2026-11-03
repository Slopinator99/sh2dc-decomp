/* loadBg2x2_SetRequest (src/LoadBg/loadbg_2x2.c, beta debug symbols, fill) */
extern int D_0120DF34;
extern char D_0120DF10[];
extern int D_0120D9C0;
int loadBgMem_SetRequest();

void loadBg2x2_SetRequest(void) {
    int t1;
    int t2;
    int c1;
    t1 = D_0120DF34;
    *(int *)((D_0120DF10 + (t1 << 2))) = 0;
    t2 = D_0120D9C0;
    c1 = loadBgMem_SetRequest(t2, D_0120DF10);
    return;
}
