/* PlayerCheckSetParameterPhase1 (src/Chacter/m3_play.c, beta debug symbols, align) */
extern unsigned char D_003FFCAC;
extern short D_003FFCAE;
extern short D_003FFCB0;
int func_00108C70();
int func_00109A10();
int func_0010AB10();
int func_00112880();
int func_00113790();
int func_001B7A80();
int func_001B7B70();

void func_0010B1D0(int a0) {
    int s0;
    int s1;
    int c1;
    int c2;
    int t1;
    int c3;
    int c4;
    int c5;
    int c6;
    int c7;
    c1 = func_00108C70();
    c2 = func_00109A10(a0);
    t1 = D_003FFCAC;
    c3 = func_00113790(t1);
    s1 = a0;
    s0 = c3;
    if (c3 == -1) goto L0010B248;
    c4 = func_001B7A80(s0, 0);
    D_003FFCAE = c4;
    c5 = func_001B7B70(s0, 0);
    D_003FFCB0 = c5;
L0010B248:
    c6 = func_00112880();
    c7 = func_0010AB10(s1);
    return;
}
