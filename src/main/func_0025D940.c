/* FcRead (src/Multi_thr/filesys/fcread.c, beta debug symbols, exact) */
int func_001C6F30();
int func_001C7040();
int func_0025D740();
int func_0025D770();

int func_0025D940(int a0, int a1) {
    int s1;
    int v0;
    int c1;
    int t1;
    int c2;
    int c3;
    int c4;
    s1 = a1;
    if (a0 != 0) goto L0025D970;
    c1 = func_0025D740();
    v0 = -1;
    goto L0025D998;
L0025D970:
    t1 = *(int *)(a0);
    c2 = func_0025D770();
    c3 = func_001C7040(t1);
    c4 = func_001C6F30(t1, s1);
    v0 = c4;
L0025D998:
    return v0;
}
