void func_0018FB00(void) {
    int a = *(volatile int *)0x1000F520;

    *(volatile int *)0x1000F590 = a | 0x10000;
    *(volatile int *)0x1000A000 &= ~0x100;
    *(volatile int *)0x1000F590 = a;
}
