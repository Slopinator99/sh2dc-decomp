/* CC: ee-gcc -O1 -G8 */
extern int D_003996E0;
int func_001BAAB0();

void func_0027C0D0(void) {
    int s0;
    int s1;
    int v1;
    int t1;
    int c1;
    int t2;
    t1 = D_003996E0;
    c1 = func_001BAAB0(t1);
    s0 = D_003996E0;
    s1 = t1;
    if (c1 == 0) goto L0027C110;
    v1 = 1;
    goto L0027C118;
L0027C110:
    t2 = *(int *)(s0 + 44);
    v1 = t2;
L0027C118:
    return;
}
