/* CC: ee-gcc -O2 -G8 */
extern int D_01137800;
int func_001B8E10();

void func_0028BBB0(void) {
    int s0;
    int v1;
    int c1;
    int t1;
    c1 = func_001B8E10();
    s0 = 0;
    if (c1 == 13) goto L0028BBDC;
    goto L0028BC08;
L0028BBDC:
    t1 = D_01137800;
    v1 = t1;
    if ((((unsigned)t1 >> 28) & 1) == 0) goto L0028BC04;
    s0 = (((unsigned)v1 >> 29) & 1);
    goto L0028BC08;
L0028BC04:
    s0 = 1;
L0028BC08:
    return;
}
