extern char D_00374490[];
int func_00149FE0();
int func_0014A8B0();

void func_00213A60(int a0, int a1) {
    int t1;
    int c1;
    int t2;
    int c2;
    t1 = *(char *)(a0 + 9);
    if (a1 != t1) goto L00213A84;
    c1 = func_0014A8B0();
    goto L00213AA0;
L00213A84:
    t2 = *(unsigned short *)((D_00374490 + (a1 << 2)));
    c2 = func_00149FE0(a0, a1, t2);
L00213AA0:
    return;
}
