/* fontSetYesNo (src/Font/font.c, beta debug symbols, exact) */
extern char D_011D1E80[];
extern short D_011699FE;
int func_001C0280();
int func_001C3FE0();

void func_001C01C0(int a0) {
    int s0;
    int v0;
    int c1;
    int c2;
    int c3;
    int c4;
    c1 = func_001C3FE0(D_011D1E80, 0);
    c2 = func_001C0280(c1, 200, a0, 1, 0);
    c3 = func_001C3FE0(D_011D1E80, 1);
    c4 = func_001C0280(c3, 0x138, a0, 1, 0);
    v0 = c4;
    s0 = c2;
    if (!((c4 < c2))) goto L001C0254;
    D_011699FE = s0;
    goto L001C025C;
L001C0254:
    D_011699FE = v0;
L001C025C:
    return;
}
