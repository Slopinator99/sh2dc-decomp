/* MemShareRecoverMovie (src/SH2_common/mem_share.c, beta debug symbols, fill) */
extern int D_003A8584;
int func_00288F10();
int func_00288FE0();

void func_00289060(void) {
    int a0;
    int t1;
    int c1;
    int t2;
    int c2;
    t1 = D_003A8584;
    if (t1 != 1) goto L00289084;
    c1 = func_00288FE0();
L00289084:
    t2 = D_003A8584;
    a0 = 2;
    if (t2 != 2) goto L002890AC;
    c2 = func_00288F10(a0);
    D_003A8584 = 3;
L002890AC:
    return;
}
