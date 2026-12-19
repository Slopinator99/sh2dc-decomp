typedef struct { int a; int p[3]; int b; int q[11]; } R;
extern int D_011C1900;
extern int D_003FF780;
void func_0013B9F0(R *, int, int, int, int);
int func_0020C120(int a0, int a1) {
    R r;
    int g = D_011C1900;
    func_0013B9F0(&r, g, a0, a1, 2);
    if (r.a == 0 || (r.a == 3 && r.b == D_003FF780)) return 1;
    return 0;
}
