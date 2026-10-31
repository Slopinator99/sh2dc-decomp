/* CC: ee-gcc -O2 -G8 */


void func_00265730(int a0, int a1) {
    int v1;
    int t1;
    int t2;
    if (a0 == 0) goto L0026577C;
    if (a1 == 0) goto L0026577C;
    t1 = *(volatile int *)(a0 + 16);
    v1 = t1;
    if (t1 != 0) goto L00265758;
    t2 = *(volatile int *)(a0 + 20);
    if (v1 != 0) goto L00265758;
L00265758:
    *(volatile int *)(a0 + 16) = a1;
    if (v1 == 0) goto L00265770;
    *(volatile int *)(v1 + 8) = a1;
    goto L00265774;
L00265770:
    *(volatile int *)(a0 + 20) = a1;
L00265774:
    *(volatile int *)(a1 + 8) = 0;
    *(volatile int *)(a1 + 12) = v1;
L0026577C:
    return;
}
