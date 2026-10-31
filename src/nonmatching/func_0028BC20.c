/* CC: ee-gcc -O2 -G8 */
extern int D_01137804;
extern int D_01137808;
int func_001B8E10();

void func_0028BC20(void) {
    int s0;
    int v0;
    int c1;
    int t1;
    int t2;
    int t3;
    int t4;
    c1 = func_001B8E10();
    s0 = 0;
    v0 = c1;
    if (c1 == 199) goto L0028BCB8;
    if (v0 == 197) goto L0028BCA0;
    if (v0 == 194) goto L0028BC88;
    if (v0 == 192) goto L0028BC70;
    goto L0028BCC8;
L0028BC70:
    t1 = D_01137804;
    s0 = (((unsigned)t1 >> 5) & 1);
    goto L0028BCC8;
L0028BC88:
    t2 = D_01137808;
    s0 = (((unsigned)t2 >> 11) & 1);
    goto L0028BCC8;
L0028BCA0:
    t3 = D_01137808;
    s0 = (((unsigned)t3 >> 2) & 1);
    goto L0028BCC8;
L0028BCB8:
    t4 = D_01137808;
    s0 = (((unsigned)t4 >> 7) & 1);
L0028BCC8:
    return;
}
