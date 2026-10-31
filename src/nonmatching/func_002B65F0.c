/* CC: ee-gcc -O2 -G8 */
extern volatile char D_003B20D8[] __attribute__((section(".data")));

void func_002B65F0(int a0, int a1) {
    int t1;
    *(volatile int *)(0x10002000) = a1;
    t1 = *(volatile int *)(((((unsigned)a1 >> 28) << 2) + D_003B20D8));
    *(volatile int *)(a0 + 2072) = t1;
    return;
}
