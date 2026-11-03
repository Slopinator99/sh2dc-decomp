/* WaitCmd (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern int D_003663B8;
extern int D_0116A5F0;
int func_001E9E20();
int func_002A9060();

void func_001C7260(void) {
    int a0;
    int t1;
    int c1;
    int c2;
    int t2;
    t1 = D_003663B8;
    a0 = t1;
    if (t1 == -1) goto L001C728C;
    c1 = func_002A9060(a0);
    goto L001C72A8;
L001C728C:
    c2 = func_001E9E20(0, 1, 0);
    D_003663B8 = c2;
L001C72A8:
    t2 = D_0116A5F0;
    D_0116A5F0 = (t2 + 1);
    return;
}
