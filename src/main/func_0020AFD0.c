/* mar_sub_flg_check (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */
extern int D_011C1A40;
extern unsigned char D_011C1A3A;
extern char D_011C1900[];
int func_0020A240();
int func_0020A260();

void func_0020AFD0(int a0) {
    int s0;
    int t1;
    int t2;
    int c1;
    int c2;
    t1 = D_011C1A40;
    s0 = a0;
    if (t1 != 0) goto L0020B024;
    t2 = D_011C1A3A;
    if (t2 == s0) goto L0020B024;
    c1 = func_0020A240(a0, D_011C1900);
    c2 = func_0020A260(s0, D_011C1900);
L0020B024:
    return;
}
