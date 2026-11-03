/* FcGetFileSize (src/Multi_thr/filesys/fcread.c, beta debug symbols, exact) */
int func_001C6B10();
int func_0025D740();
int func_0025D7F0();
int func_0025D8A0();

int func_0025D8D0(int a0) {
    int s0;
    int v0;
    int c1;
    int c2;
    int c3;
    int t1;
    int c4;
    s0 = a0;
    if (a0 != 0) goto L0025D8FC;
    c1 = func_0025D740();
    v0 = 0;
    goto L0025D92C;
L0025D8FC:
    c2 = func_0025D7F0();
    v0 = c2;
    if (c2 == -1) goto L0025D920;
    c3 = func_001C6B10(0, v0);
L0025D920:
    t1 = *(int *)(s0);
    c4 = func_0025D8A0(t1);
    v0 = c4;
L0025D92C:
    return v0;
}
