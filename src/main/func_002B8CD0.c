/* CC: ee-gcc -O2 -G8 */
/* mpegBsIsInside: a name of ours, the original name is not known */


int mpegBsIsInside(int a0, int a1) {
    int v1;
    int t1;
    int t2;
    int t3;
    t1 = *(int *)(a0 + 8);
    t2 = *(int *)(a0 + 36);
    v1 = (t1 + (a1 >> 3));
    if (((unsigned)(t1 + (a1 >> 3)) < (unsigned)t2)) goto L002B8CF4;
    t3 = *(int *)(a0 + 40);
    v1 = (v1 - t3);
L002B8CF4:
    return v1;
}
