/* printR_padstep (src/DBG/dbsw_sys.c, beta debug symbols, exact) */
extern char libShPadStep[];
extern char D_003C83D0[];
int func_001D1510();

void printR_padstep(int a0, int a1) {
    int t1;
    int c1;
    t1 = *(unsigned short *)(((a1 << 1) + (libShPadStep + (a0 << 3))));
    c1 = func_001D1510(D_003C83D0, a0, a1, t1, a0);
    return;
}
