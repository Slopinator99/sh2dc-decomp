/* DrawGunSmoke (src/Effect/ef_stage.c, beta debug symbols, fill) */
int func_0013F2B0();
int func_0013F7B0();
int func_0013FB10();
int func_0013FD10();
int func_00140520();
int func_00141BD0();
int func_00142120();

void func_00141590(int a0) {
    int s0;
    int t1;
    int c1;
    int t2;
    int c2;
    int t3;
    int c3;
    int t4;
    int c4;
    int t5;
    int c5;
    int t6;
    int c6;
    int t7;
    int t8;
    int t9;
    int c7;
    s0 = a0;
    if (a0 == 0) goto L00141618;
    t1 = *(int *)(s0 + 20);
    c1 = func_0013F7B0(t1, 0);
    t2 = *(int *)(s0 + 20);
    c2 = func_00141BD0(t2);
    t3 = *(int *)(s0 + 20);
    c3 = func_0013FB10(t3);
    t4 = *(int *)(s0 + 20);
    c4 = func_00142120(t4);
    t5 = *(int *)(s0 + 20);
    c5 = func_00140520(t5);
    t6 = *(int *)(s0 + 20);
    c6 = func_0013FD10(t6);
    t7 = *(int *)(s0 + 20);
    t8 = *(int *)(t7 + 88);
    t9 = *(unsigned char *)(t8 + 17);
    if (t9 != 2) goto L00141618;
    c7 = func_0013F2B0(s0);
L00141618:
    return;
}
