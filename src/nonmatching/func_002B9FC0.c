/* CC: ee-gcc -O2 -G8 */


int func_002B9FC0(int a0, int a1, int a2, int a3) {
    int t1;
    int t2;
    t1 = *(int *)(a0 + 64);
    *(int *)((t1 + (a1 << 3)) + 16) = a3;
    t2 = *(int *)(((t1 + 12) + (a1 << 3)));
    *(int *)(((t1 + 12) + (a1 << 3))) = a2;
    return t2;
}
