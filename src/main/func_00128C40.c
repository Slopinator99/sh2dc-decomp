

int func_00128C40(int a0, int a1) {
    float f0;
    float f1;
    int v0;
    int t1;
    int t2;
    t1 = *(int *)(a0);
    t2 = *(int *)(a1);
    f1 = *(float *)(t1 + 4);
    f0 = *(float *)(t2 + 4);
    if (!((f1 < f0))) goto L00128C6C;
    v0 = 1;
    goto L00128C8C;
L00128C6C:
    if ((f1 <= f0)) goto L00128C88;
    v0 = -1;
    goto L00128C8C;
L00128C88:
    v0 = 0;
L00128C8C:
    return v0;
}
