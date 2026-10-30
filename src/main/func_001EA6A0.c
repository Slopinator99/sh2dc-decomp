extern unsigned char D_0123626C;
extern char D_003D3E90[];
extern char D_003D26E0[];
int func_001EC130();
int func_0025D940();

void func_001EA6A0(void) {
    int t1;
    int c1;
    int c2;
    int c3;
    int c4;
    t1 = D_0123626C;
    if (t1 != 1) goto L001EA6E0;
    c1 = func_001EC130();
    c2 = func_0025D940(D_003D3E90, c1);
    goto L001EA6FC;
L001EA6E0:
    c3 = func_001EC130();
    c4 = func_0025D940(D_003D26E0, c3);
L001EA6FC:
    return;
}
