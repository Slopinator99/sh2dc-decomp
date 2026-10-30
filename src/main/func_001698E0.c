extern char D_002D3E50[];
int func_00149FE0();
int func_0016A370();

void func_001698E0(int a0, int a1) {
    int s0;
    int s1;
    int t1;
    int c1;
    int c2;
    s1 = a0;
    s0 = a1;
    if (a1 < 0) goto L00169934;
    t1 = *(unsigned short *)((D_002D3E50 + (s0 << 2)));
    c1 = func_00149FE0(a0, a1, t1);
    if (s0 != 2) goto L00169934;
    c2 = func_0016A370(s1);
L00169934:
    return;
}
