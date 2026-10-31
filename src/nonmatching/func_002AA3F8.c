/* CC: ee-gcc -O2 -G8 */


void func_002AA3F8(int a0) {
    int a1;
    int t1;
    int t2;
    int t3;
    t1 = *(volatile int *)(a0 + 4);
    t2 = *(volatile int *)(a0 + 8);
    t3 = *(volatile int *)(a0);
    *(volatile int *)(a0 + 4) = (t1 + -1);
    *(volatile int *)(a0 + 8) = (t2 + 1);
    a1 = a0;
    if ((t2 + 1) != (a0 + (t3 + 16))) goto L002AA42C;
    *(volatile int *)(a1 + 8) = (a1 + 16);
L002AA42C:
    return;
}
