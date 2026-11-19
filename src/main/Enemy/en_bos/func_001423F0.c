typedef signed char s8;
typedef void (*FN)(s8 *);
typedef struct { FN f[6]; } TB;
extern TB D_002D2D10;

void func_001423F0(s8 *arg0) {
    TB t = D_002D2D10;
    t.f[arg0[1]](arg0);
}
