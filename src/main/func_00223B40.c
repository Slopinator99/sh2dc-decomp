extern char D_00376EA0[];
int func_00149FE0();

void func_00223B40(int a0, int a1) {
    int t1;
    int c1;
    t1 = *(unsigned short *)((D_00376EA0 + (a1 << 2)));
    c1 = func_00149FE0(a0, a1, t1);
    *(char *)(a0 + 232) = -1;
    return;
}
