/* CC: ee-gcc -O2 -G8 */


void func_002BA060(int a0, int a1) {
    unsigned int t1;
    t1 = *(volatile int *)(a0 + 64);
    *(int *)(t1 + 112) = 1;
    *(long long *)(t1 + 120) = a1;
    return;
}
