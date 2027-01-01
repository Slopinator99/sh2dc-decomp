typedef struct { int a; int p[3]; int b; int q[11]; } R;
extern int pmaria_sub_status_flag;
extern int D_003FF780;
void clCheckHitEyes(R *, int, int, int, int);
int MariaCheckJamesLook(int a0, int a1) {
    R r;
    int g = pmaria_sub_status_flag;
    clCheckHitEyes(&r, g, a0, a1, 2);
    if (r.a == 0 || (r.a == 3 && r.b == D_003FF780)) return 1;
    return 0;
}
