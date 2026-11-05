/* MemShareGetBgCharaWorkAddr (src/SH2_common/mem_share.c, beta debug symbols, exact) */
extern int D_003A85B4;
extern int D_003A85B0;

int MemShareGetBgCharaWorkAddr(void) {
    int v0;
    int v1;
    int t1;
    int t2;
    t1 = D_003A85B4;
    t2 = D_003A85B0;
    v0 = t1;
    v1 = t2;
    if (t1 == t2) goto L00289260;
    D_003A85B4 = v1;
L00289260:
    return v0;
}
