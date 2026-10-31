/* CC: ee-gcc -O1 -G8 */


int func_0024B3E0(int a0) {
    int a1;
    int v0;
    int v1;
    int t1;
    int t2;
    int t3;
    t1 = *(int *)(a0 + 16);
    v0 = 0;
    a1 = t1;
    if (t1 == 0) goto L0024B414;
    t2 = *(int *)(a1 + 84);
    *(int *)(a0 + 16) = t2;
    t3 = *(int *)(a0 + 16);
    v0 = a1;
    v1 = t3;
    if (t3 == 0) goto L0024B40C;
    *(int *)(v1 + 80) = 0;
L0024B40C:
    *(int *)(a1 + 80) = 0;
    *(int *)(a1 + 84) = 0;
L0024B414:
    return v0;
}
