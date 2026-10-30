extern char D_003C9C38[];
extern int D_003A82A0;
extern char D_003C9C48[];
extern char D_003C9C58[];
int func_001D1B60();
int func_001EA410();
int func_00285CC0();
int func_00289240();

void func_00285AE0(void) {
    int v0;
    int c1;
    int c2;
    int c3;
    int c4;
    int t1;
    int c5;
    int c6;
    c1 = func_00289240();
    v0 = c1;
    if (c1 != 0) goto L00285B1C;
    c2 = func_001D1B60(1, D_003C9C38);
    D_003A82A0 = 0;
    c3 = func_00289240();
    v0 = c3;
L00285B1C:
    if (v0 != 0) goto L00285B48;
    c4 = func_001D1B60(1, D_003C9C48);
    D_003A82A0 = 0;
    goto L00285B70;
L00285B48:
    t1 = D_003A82A0;
    if (t1 != 0) goto L00285B70;
    c5 = func_001EA410(D_003C9C58);
    c6 = func_00285CC0();
L00285B70:
    return;
}
