void func_0018F720(void) {
    int a = *(volatile int *)0x1000F520;

    *(volatile int *)0x1000F590 = a | 0x10000;
    *(volatile int *)0x10009000 = *(volatile int *)0x10009000 & ~0x100;
    *(volatile int *)0x1000F590 = a;
}
