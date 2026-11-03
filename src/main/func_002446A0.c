/* init (src/Chacter/bg_chara.c, beta debug symbols, gap) */
extern char D_003C8FC0[];
int func_00182970();
int func_001D1790();
int func_001D17A0();
int func_002997E8();

void func_002446A0(int a0, int a1) {
    int s0;
    int s1;
    int c1;
    int c2;
    int t1;
    int c3;
    int c4;
    int t2;
    c1 = func_00182970(a1, a0, 0, 0, 0);
    c2 = func_001D1790();
    s1 = a1;
    s0 = c2;
    goto L00244720;
L002446E8:
    t1 = *(short *)(s0 + 16);
    if (t1 != s1) goto L00244718;
    c3 = func_001D17A0(s0);
    if (c3 != 0) goto L00244718;
    c4 = func_002997E8(D_003C8FC0);
L00244718:
    t2 = *(int *)(s0 + 476);
    s0 = t2;
L00244720:
    if (s0 != 0) goto L002446E8;
    return;
}
