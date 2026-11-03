/* DrawBloodDrop (src/Effect/ef_stage.c, beta debug symbols, fill) */
int func_0011ED60();
int func_0013F2B0();
int func_0013F7B0();
int func_0013F920();
int func_0013FD10();
int func_00140520();
int func_00141830();

void func_001413C0(int a0) {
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
    int t7;
    int t8;
    int c6;
    int c7;
    s0 = a0;
    if (a0 == 0) goto L0014144C;
    t1 = *(int *)(s0 + 20);
    c1 = func_0013F7B0(t1, 0);
    if (c1 != 1) goto L00141400;
    t2 = *(int *)(s0 + 20);
    c2 = func_00141830(t2);
L00141400:
    t3 = *(int *)(s0 + 20);
    c3 = func_0013F920(t3);
    t4 = *(int *)(s0 + 20);
    c4 = func_00140520(t4);
    t5 = *(int *)(s0 + 20);
    c5 = func_0013FD10(t5);
    t6 = *(int *)(s0 + 20);
    t7 = *(unsigned short *)(t6 + 80);
    t8 = *(short *)(t6 + 82);
    c6 = func_0011ED60(t7, t8);
    if (c6 != 0) goto L0014144C;
    c7 = func_0013F2B0(s0);
L0014144C:
    return;
}
