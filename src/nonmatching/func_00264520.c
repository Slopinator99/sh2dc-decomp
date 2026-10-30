extern int D_0039F400[];
extern int D_0039F440[];
extern int D_0039F480[];

int func_00264520(int a0) {
    int v;

    if (a0 >= 0 && a0 < 16) {
    }
    v = D_0039F440[a0];
    D_0039F400[a0] = 0;
    D_0039F440[a0] = 0;
    D_0039F480[a0] = 0;
    return v != 0;
}
