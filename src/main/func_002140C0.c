/* ps2ScfInit (src/Multi_thr/scf/ps2_scf.c, beta debug symbols, exact) */
extern int D_00374720;
extern char D_00374718[];
int func_001E9DF0();
int func_001E9E20();
int func_002BD040();

void func_002140C0(void) {
    int t1;
    int c1;
    int c2;
    int t2;
    int c3;
    t1 = D_00374720;
    if (t1 != -1) goto L00214118;
    c1 = func_001E9E20(0, 1, 0);
    D_00374720 = c1;
    c2 = func_002BD040(D_00374718);
    t2 = D_00374720;
    c3 = func_001E9DF0(t2);
L00214118:
    return;
}
