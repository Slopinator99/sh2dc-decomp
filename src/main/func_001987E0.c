extern char D_003C3240[];
extern char D_003C3260[];
extern char D_003C3280[];
extern int D_010F1680;
int func_001977C0();
int func_001987B0();
int func_001D1B60();
int func_001DAA30();
int func_00287060();
int func_00287220();
int func_00287330();

void func_001987E0(int a0, int a1, int a2) {
    int s0;
    int s1;
    int s2;
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    int c6;
    int c7;
    int c8;
    int c9;
    int c10;
    c1 = func_001DAA30(1);
    s2 = a0;
    s1 = a1;
    s0 = a2;
    if (c1 != 0) goto L001988BC;
    c2 = func_001D1B60(2, D_003C3240);
    c3 = func_001D1B60(2, D_003C3260, s2);
    if (s0 == 0) goto L00198854;
    c4 = func_001977C0(s0);
L00198854:
    c5 = func_00287060();
    c6 = func_00287220(0x3e8, s2, s1, 0);
    c7 = func_00287220(0x411, 0, 0, 0);
    c8 = func_001D1B60(2, D_003C3280);
    c9 = func_00287330();
    c10 = func_001987B0();
    D_010F1680 = 1;
L001988BC:
    return;
}
