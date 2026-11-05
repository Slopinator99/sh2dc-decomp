/* MemShareGetEffect2WorkAddr (src/SH2_common/mem_share.c, beta debug symbols, exact) */
extern int D_003A85AC;
extern int D_003A85A8;

int MemShareGetEffect2WorkAddr(void) {
    int v0;
    int v1;
    int t1;
    int t2;
    t1 = D_003A85AC;
    t2 = D_003A85A8;
    v0 = t1;
    v1 = t2;
    if (t1 == t2) goto L00289290;
    D_003A85AC = v1;
L00289290:
    return v0;
}
