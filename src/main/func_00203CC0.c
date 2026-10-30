extern int D_003FF810;
extern char D_003FF804[];
extern char D_003FF800[];
int func_001075C0();

void func_00203CC0(void) {
    int t1;
    int c1;
    int c2;
    t1 = D_003FF810;
    if ((t1 & 1) == 0) goto L00203D04;
    c1 = func_001075C0(D_003FF804, 1);
    c2 = func_001075C0(D_003FF800, 1);
L00203D04:
    return;
}
