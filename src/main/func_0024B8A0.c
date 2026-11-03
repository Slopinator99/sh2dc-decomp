/* ClassAssociation_DataPool_All_Initialize (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
int func_0024B730();

int func_0024B8A0(int a0) {
    int s0;
    int s1;
    int v0;
    int c1;
    int t1;
    s1 = a0;
    v0 = 0;
    if (a0 == 0) goto L0024B8F4;
    s0 = 0;
    goto L0024B8E0;
L0024B8CC:
    c1 = func_0024B730(s1, s0);
    s0 = (s0 + 1);
L0024B8E0:
    t1 = *(int *)(s1 + 12);
    if (((unsigned)s0 < (unsigned)t1)) goto L0024B8CC;
    v0 = 1;
L0024B8F4:
    return v0;
}
