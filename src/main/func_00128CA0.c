

int func_00128CA0(int a0, int a1) {
    float f0;
    float f1;
    int v0;
    int t1;
    int t2;
    t1 = *(int *)(a0);
    t2 = *(int *)(a1);
    f1 = *(float *)(t1 + 8);
    f0 = *(float *)(t2 + 8);
    if (!((f1 < f0))) goto L00128CCC;
    v0 = 1;
    goto L00128CEC;
L00128CCC:
    if ((f1 <= f0)) goto L00128CE8;
    v0 = -1;
    goto L00128CEC;
L00128CE8:
    v0 = 0;
L00128CEC:
    return v0;
}
