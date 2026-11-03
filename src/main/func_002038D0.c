/* lower_relax (src/Chacter/m3_play_common.c, beta debug symbols, fill) */
extern int D_003FF810;
extern char D_003FF804[];
extern unsigned char D_003FFCAC;
int func_001075C0();
int func_001207B0();

void func_002038D0(int a0) {
    int s0;
    int t1;
    int c1;
    int t2;
    int c2;
    int c3;
    int t3;
    int c4;
    int c5;
    t1 = D_003FF810;
    s0 = a0;
    if ((t1 & 1) == 0) goto L00203908;
    c1 = func_001075C0(D_003FF804, 1);
L00203908:
    t2 = D_003FFCAC;
    if (t2 != 8) goto L00203944;
    c2 = func_001207B0(s0, 2, -192);
    c3 = func_001207B0(s0, 1, -192);
L00203944:
    t3 = *(short *)(s0 + 16);
    if (t3 != 0x10e) goto L0020397C;
    c4 = func_001207B0(s0, 2, -192);
    c5 = func_001207B0(s0, 1, -192);
L0020397C:
    return;
}
