/* MemShareGetBgLoadWorkAddr (src/SH2_common/mem_share.c, beta debug symbols, exact) */
extern int D_003A85CC;
extern int D_003A85C8;

int MemShareGetBgLoadWorkAddr(void) {
    int v0;
    int v1;
    int t1;
    int t2;
    t1 = D_003A85CC;
    t2 = D_003A85C8;
    v0 = t1;
    v1 = t2;
    if (t1 == t2) goto L002891C0;
    D_003A85CC = v1;
L002891C0:
    return v0;
}
