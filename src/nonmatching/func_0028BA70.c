/* CC: ee-gcc -O2 -G8 */
extern int D_011377E0;
extern int D_011377E8;
int func_001B8E10();

void func_0028BA70(void) {
    int v0;
    int c1;
    int t1;
    int t2;
    int t3;
    c1 = func_001B8E10();
    v0 = c1;
    if (c1 == 163) goto L0028BADC;
    if (v0 == 165) goto L0028BAC4;
    if (v0 == 152) goto L0028BAAC;
    goto L0028BAF4;
L0028BAAC:
    t1 = D_011377E0;
    goto L0028BAF8;
L0028BAC4:
    t2 = D_011377E0;
    goto L0028BAF8;
L0028BADC:
    t3 = D_011377E8;
    goto L0028BAF8;
L0028BAF4:
L0028BAF8:
    return;
}
