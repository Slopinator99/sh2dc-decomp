/* CC: ee-gcc -O2 -G8 */


void func_002656D0(int a0, int a1) {
    int v1;
    int t1;
    int t2;
    if (a0 == 0) goto L0026571C;
    if (a1 == 0) goto L0026571C;
    t1 = *(volatile int *)(a0 + 20);
    v1 = t1;
    if (t1 != 0) goto L002656F8;
    t2 = *(volatile int *)(a0 + 16);
    if (t2 != 0) goto L002656F8;
L002656F8:
    *(volatile int *)(a0 + 20) = a1;
    if (v1 == 0) goto L00265710;
    *(volatile int *)(v1 + 12) = a1;
    goto L00265714;
L00265710:
    *(volatile int *)(a0 + 16) = a1;
L00265714:
    *(volatile int *)(a1 + 8) = v1;
    *(volatile int *)(a1 + 12) = 0;
L0026571C:
    return;
}
