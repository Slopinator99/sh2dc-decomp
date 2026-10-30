extern int D_010F6C00;
int func_0019C080();
int func_0019C180();

void func_00214BB0(void) {
    int a0;
    int s0;
    int t1;
    int c1;
    int c2;
    t1 = D_010F6C00;
    s0 = *(int *)(t1 + 4);
L00214BCC:
    c1 = func_0019C180(11, s0, 4);
    a0 = c1;
    if (c1 == 0) goto L00214C00;
    s0 = *(int *)(a0 + 4);
    c2 = func_0019C080(a0);
    goto L00214BCC;
L00214C00:
    return;
}
