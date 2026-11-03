/* CC: ee-gcc -O1 -G0 */
extern int NowDrawEnvData;
extern unsigned char D_0123626C;
int func_002413B0();

void func_00241200(void) {
    int a0;
    int v1;
    int t1;
    int c1;
    int t2;
    int t3;
    int t4;
    a0 = NowDrawEnvData;
    t1 = *(int *)(a0);
    v1 = -1;
    if (t1 != -1) goto L0024125C;
    c1 = func_002413B0(a0);
    t2 = *(int *)(c1);
    if (t2 == 0xa00e6) goto L00241244;
    goto L00241250;
L00241244:
    goto L0024128C;
L00241250:
    goto L0024128C;
L0024125C:
    t3 = *(short *)(a0 + 10);
    if (t3 != v1) goto L0024128C;
    t4 = D_0123626C;
    if (t4 != 1) goto L00241288;
    goto L0024128C;
L00241288:
L0024128C:
    return;
}
