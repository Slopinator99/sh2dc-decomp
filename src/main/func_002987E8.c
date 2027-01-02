/* CC: ee-gcc -O2 -G8 */
/* _Bfree (newlib): named after the public library source */


void _Bfree(int a0, int a1) {
    int t1;
    int t2;
    int t3;
    if (a1 == 0) goto L0029880C;
    t1 = *(int *)(a1 + 4);
    t2 = *(int *)(a0 + 76);
    t3 = *(int *)(((t1 << 2) + t2));
    *(int *)(a1) = t3;
    *(int *)(((t1 << 2) + t2)) = a1;
L0029880C:
    return;
}
