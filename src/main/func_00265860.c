int func_002657C0();

int func_00265860(int a0, int a1) {
    int v0;
    int t1;
    int t2;
    int c1;
    if (a1 != 0) goto L0026587C;
    v0 = 0;
    goto L00265890;
L0026587C:
    t1 = *(int *)(a1);
    t2 = *(unsigned short *)(a1 + 4);
    c1 = func_002657C0(a0, t1, t2);
    v0 = c1;
L00265890:
    return v0;
}
