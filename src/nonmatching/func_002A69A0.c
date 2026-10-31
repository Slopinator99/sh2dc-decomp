/* CC: ee-gcc -O2 -G8 */


void func_002A69A0(int a0, int a1) {
    int v0;
    int v1;
    v0 = (a1 + -1);
    if (a1 == 0) goto L002A69CC;
    v1 = -1;
L002A69B0:
    *(char *)(a0) = 0;
    v0 = (v0 + -1);
    a0 = (a0 + 1);
    if ((v0 + -1) != v1) goto L002A69B0;
L002A69CC:
    return;
}
