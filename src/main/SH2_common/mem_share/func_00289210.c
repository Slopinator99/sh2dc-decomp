/* MemShareGetBgLoadCacheAddr (src/SH2_common/mem_share.c, beta debug symbols, exact) */
extern int D_003A85C4;
extern int D_003A85C0;

int MemShareGetBgLoadCacheAddr(void) {
    int v0;
    int v1;
    int t1;
    int t2;
    t1 = D_003A85C4;
    t2 = D_003A85C0;
    v0 = t1;
    v1 = t2;
    if (t1 == t2) goto L00289230;
    D_003A85C4 = v1;
L00289230:
    return v0;
}
