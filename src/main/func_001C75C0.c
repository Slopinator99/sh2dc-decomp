/* shCdInitW (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern int D_003663B0;
extern char shCdCallbackFunc[];
int func_001E9E20();
int func_002A5098();
int func_002A5250();

int shCdInitW(int a0, int a1, int a2) {
    int s0;
    int s1;
    int s2;
    int t1;
    int c1;
    int c2;
    int c3;
    t1 = D_003663B0;
    s2 = a0;
    s1 = a1;
    s0 = a2;
    if (t1 != -1) goto L001C7610;
    c1 = func_001E9E20(0, 1, 0);
    D_003663B0 = c1;
L001C7610:
    c2 = func_002A5250(s2, s1, s0);
    c3 = func_002A5098(shCdCallbackFunc);
    return c2;
}
