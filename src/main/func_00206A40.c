/* HumanMARInit (src/Chacter/m3_maria.c, beta debug symbols, align) */
extern char D_011C1C95;
int func_0011FFC0();
int func_00120080();
int func_0020EC60();

int func_00206A40(int a0) {
    int c1;
    int c2;
    int t1;
    int c3;
    c1 = func_0011FFC0(a0, 1);
    c2 = func_00120080(a0, 1);
    t1 = *(int *)(a0 + 368);
    *(int *)(a0 + 368) = (t1 | 1024);
    D_011C1C95 = 3;
    c3 = func_0020EC60();
    return 0;
}
