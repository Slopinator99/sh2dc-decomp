/* utilExclInit (src/Multi_thr/util/utilexcl.c, beta debug symbols, exact) */
extern int D_002DF7F0;
int func_001E9DF0();
int func_001E9E20();

int func_00191390(void) {
    int v0;
    int t1;
    int c1;
    int c2;
    t1 = D_002DF7F0;
    if (t1 != -1) goto L001913EC;
    c1 = func_001E9E20(0, 1, 0);
    v0 = c1;
    if (c1 != -1) goto L001913D8;
    v0 = 0;
    goto L001913F0;
L001913D8:
    D_002DF7F0 = v0;
    c2 = func_001E9DF0(v0);
L001913EC:
    v0 = 1;
L001913F0:
    return v0;
}
