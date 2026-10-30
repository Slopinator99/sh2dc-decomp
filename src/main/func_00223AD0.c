extern char D_00376EA0[];
int func_00149FE0();
int func_0014A8B0();

void func_00223AD0(int a0, int a1) {
    int s0;
    int t1;
    int c1;
    int t2;
    int c2;
    t1 = *(char *)(a0 + 9);
    s0 = a0;
    if (a1 != t1) goto L00223AFC;
    c1 = func_0014A8B0();
    goto L00223B20;
L00223AFC:
    t2 = *(unsigned short *)((D_00376EA0 + (a1 << 2)));
    c2 = func_00149FE0(a0, a1, t2);
    *(char *)(s0 + 232) = -1;
L00223B20:
    return;
}
