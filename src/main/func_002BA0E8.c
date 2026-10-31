/* CC: ee-gcc -O1 -G8 */


void func_002BA0E8(int a0, int a1) {
    int t1;
    t1 = *(int *)(a0 + 64);
    *(int *)(t1 + 248) = 1;
    *(long long *)(t1 + 240) = a1;
    return;
}
