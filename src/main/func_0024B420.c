/* FreeInstance_Stack_Push (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
int func_00298670();

int FreeInstance_Stack_Push(int a0, int a1) {
    int s0;
    int s1;
    int v0;
    int c1;
    int t1;
    int t2;
    c1 = func_00298670(a1, 0, 96);
    t1 = *(int *)(a0 + 16);
    s1 = a0;
    s0 = a1;
    v0 = t1;
    if (t1 == 0) goto L0024B470;
    *(int *)(s0 + 84) = v0;
    t2 = *(int *)(s1 + 16);
    *(int *)(t2 + 80) = s0;
    *(int *)(s1 + 16) = s0;
    goto L0024B474;
L0024B470:
    *(int *)(s1 + 16) = s0;
L0024B474:
    return 1;
}
