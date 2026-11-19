typedef signed char s8;
typedef void (*FN)(s8 *);
typedef struct { FN f[6]; } TB;
extern TB D_00374630;

void func_0020FAA0(s8 *arg0) {
    TB t = D_00374630;
    t.f[arg0[1]](arg0);
}
