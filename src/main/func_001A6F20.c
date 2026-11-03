/* DrawLopp_Post (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
extern int D_002D6ED0;
extern int D_002D6EDC;
extern char D_002D4AA0[];
extern int D_002D6ED4;
int func_0018EFD0();
int func_0018F3F0();
int func_00195990();
int func_001C8C00();

void func_001A6F20(void) {
    int c1;
    int c2;
    int t1;
    int c3;
    int c4;
    int c5;
    int t2;
    int c6;
    int t3;
    c1 = func_0018F3F0(0, -1);
    c2 = func_0018EFD0(0, -1);
    t1 = D_002D6ED0;
    if (t1 != 0) goto L001A6F78;
    c3 = func_001C8C00(0);
    c4 = func_001C8C00(0);
    goto L001A6F84;
L001A6F78:
    c5 = func_001C8C00(0);
L001A6F84:
    t2 = D_002D6EDC;
    D_002D6EDC = (t2 + 1);
    c6 = func_00195990(D_002D4AA0);
    t3 = D_002D6ED0;
    D_002D6ED4 = t3;
    return;
}
