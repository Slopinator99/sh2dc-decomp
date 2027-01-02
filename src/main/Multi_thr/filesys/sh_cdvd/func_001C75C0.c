/* shCdInitW (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern int D_003663B0;
extern char shCdCallbackFunc[];
int shSemaCreate();
int sceCdCallback();
int sceCdInitEeCB();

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
    c1 = shSemaCreate(0, 1, 0);
    D_003663B0 = c1;
L001C7610:
    c2 = sceCdInitEeCB(s2, s1, s0);
    c3 = sceCdCallback(shCdCallbackFunc);
    return c2;
}
