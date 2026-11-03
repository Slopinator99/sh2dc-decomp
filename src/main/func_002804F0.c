/* startDisplay (src/movie/pss_disp.c, beta debug symbols, exact) */
extern int D_01223358;
extern int D_01222F08;
extern int D_01222F10;
int func_001C8C60();

void func_002804F0(int a0) {
    int s0;
    int c1;
    s0 = a0;
L00280500:
    c1 = func_001C8C60(0);
    if (s0 == c1) goto L00280500;
    D_01223358 = 0;
    D_01222F08 = 1;
    D_01222F10 = 0;
    return;
}
