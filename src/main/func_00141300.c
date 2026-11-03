/* DrawBloodSpray (src/Effect/ef_stage.c, beta debug symbols, fill) */
int func_0013F2B0();
int func_0013F7B0();
int func_0013FB10();
int func_0013FD10();
int func_00140520();
int func_00141630();
int func_001416A0();
int func_00141C60();

void func_00141300(int a0) {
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
    int c7;
    int t8;
    int t9;
    int t10;
    int c8;
    s0 = a0;
    if (a0 == 0) goto L001413A0;
    t1 = *(int *)(s0 + 20);
    c1 = func_0013F7B0(t1, 0);
    if (c1 != 1) goto L00141340;
    t2 = *(int *)(s0 + 20);
    c2 = func_001416A0(t2);
L00141340:
    t3 = *(int *)(s0 + 20);
    c3 = func_00141630(t3);
    t4 = *(int *)(s0 + 20);
    c4 = func_0013FB10(t4);
    t5 = *(int *)(s0 + 20);
    c5 = func_00140520(t5);
    t6 = *(int *)(s0 + 20);
    c6 = func_00141C60(t6);
    t7 = *(int *)(s0 + 20);
    c7 = func_0013FD10(t7);
    t8 = *(int *)(s0 + 20);
    t9 = *(int *)(t8 + 88);
    t10 = *(unsigned char *)(t9 + 17);
    if (t10 != 2) goto L001413A0;
    c8 = func_0013F2B0(s0);
L001413A0:
    return;
}
