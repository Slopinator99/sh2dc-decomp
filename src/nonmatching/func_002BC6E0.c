/* CC: ee-gcc -O1 -G8 */


void func_002BC6E0(int a0) {
    int a1;
    int a2;
    int v0;
    int t1;
    int t2;
    int t3;
    t1 = *(int *)(a0);
    t2 = *(int *)(a0 + 8);
    a1 = t1;
    a2 = t2;
    if ((t1 & 12) == 0) goto L002BC70C;
L002BC6F0:
    *(int *)(a1) = 0;
    a1 = (a1 + 4);
    if (((a1 + 4) & 12) != 0) goto L002BC6F0;
L002BC70C:
    v0 = (a1 - a2);
    if (a2 == 0) goto L002BC728;
    t3 = *(int *)(a2);
    *(int *)(a2) = (t3 + ((v0 >> 4) + -1));
L002BC728:
    *(int *)(a0 + 8) = 0;
    *(int *)(a0) = a1;
    return;
}
