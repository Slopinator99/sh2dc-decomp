/* DrawGunFire (src/Effect/ef_stage.c, beta debug symbols, fill) */
int func_0013F2B0();
int func_0013F7B0();
int func_0013F920();
int func_0013FD10();
int func_00140520();

void func_00141500(int a0) {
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
    int t6;
    int t7;
    int c5;
    s0 = a0;
    if (a0 == 0) goto L00141570;
    t1 = *(int *)(s0 + 20);
    c1 = func_0013F7B0(t1, 0);
    t2 = *(int *)(s0 + 20);
    c2 = func_0013F920(t2);
    t3 = *(int *)(s0 + 20);
    c3 = func_00140520(t3);
    t4 = *(int *)(s0 + 20);
    c4 = func_0013FD10(t4);
    t5 = *(int *)(s0 + 20);
    t6 = *(int *)(t5 + 88);
    t7 = *(unsigned char *)(t6 + 17);
    if (t7 != 2) goto L00141570;
    c5 = func_0013F2B0(s0);
L00141570:
    return;
}
