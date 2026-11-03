/* InstanceHierarchyTable_DesignateInstance_Initialize (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
int func_0024B420();
int func_0024B4F0();
int func_0024B620();

int func_0024B550(int a0, int a1, int a2) {
    int s0;
    int s1;
    int v0;
    int t1;
    int t2;
    int c1;
    int c2;
    int c3;
    t1 = *(int *)(a2 + 8);
    s1 = a0;
    s0 = a2;
    v0 = t1;
    if (t1 == 0) goto L0024B578;
    *(int *)(v0) = 0;
L0024B578:
    t2 = *(int *)(s0 + 72);
    c1 = func_0024B620(a1, t2);
    c2 = func_0024B4F0(s1, s0);
    c3 = func_0024B420(s1);
    return 1;
}
