extern int D_011377CC;
int func_002413B0();

int func_0017BC70(void) {
    int v0;
    int v1;
    int c1;
    int t1;
    int t2;
    c1 = func_002413B0();
    t1 = *(int *)(c1);
    v1 = (t1 >> 16);
    if ((t1 >> 16) == 2) goto L0017BCA0;
    if (v1 != 3) goto L0017BCC4;
L0017BCA0:
    t2 = D_011377CC;
    if ((((unsigned)t2 >> 27) & 1) == 0) goto L0017BCC4;
    v0 = 1;
    goto L0017BCC8;
L0017BCC4:
    v0 = 0;
L0017BCC8:
    return v0;
}
