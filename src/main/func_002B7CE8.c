/* CC: ee-gcc -O2 -G8 */


void func_002B7CE8(int a0) {
    int v0;
    int v1;
    int t1;
    int t2;
    t1 = *(int *)(a0 + 8);
    v0 = 1;
    v1 = 2;
    if (t1 == 2) goto L002B7D08;
    t2 = *(int *)(a0 + 280);
    *(int *)(a0 + 8) = v1;
    *(int *)(a0 + 172) = t2;
    v0 = 1;
L002B7D08:
    *(int *)(a0 + 2080) = v0;
    return;
}
