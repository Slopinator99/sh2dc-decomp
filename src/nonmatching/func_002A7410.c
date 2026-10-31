/* CC: ee-gcc -O2 -G8 */


int func_002A7410(int a0) {
    int a1;
    int v0;
    int t1;
    int t2;
    t1 = *(volatile int *)(-0xae0);
    v0 = 0x10000000;
    a1 = a0;
    if (t1 != 0) goto L002A7434;
    *(volatile int *)((v0 | -2672)) = 0x1000;
L002A7434:
    t2 = *(volatile int *)(a1);
    *(volatile int *)(a1) = (t2 & -0x101);
    *(volatile int *)(-0xa70) = 0;
    return t2;
}
