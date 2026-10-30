int func_002657C0();

int func_002658A0(int a0, int a1) {
    int v0;
    int t1;
    int t2;
    int c1;
    if (a1 != 0) goto L002658BC;
    v0 = 0;
    goto L002658D0;
L002658BC:
    t1 = *(int *)(a1);
    t2 = *(unsigned short *)(a1 + 4);
    c1 = func_002657C0(a0, t1, t2);
    v0 = c1;
L002658D0:
    return v0;
}
