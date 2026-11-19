typedef signed char s8;
typedef void (*FN)(s8 *);
typedef struct { FN f[6]; } TB;
extern TB D_002D3330;

void func_0014D8F0(s8 *arg0) {
    TB t = D_002D3330;
    t.f[arg0[1]](arg0);
}
