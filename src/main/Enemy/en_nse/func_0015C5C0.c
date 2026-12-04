/* enNSECtrlMain (src/Enemy/en_nse.c, beta debug symbols, align) */
typedef signed char s8;
typedef void (*FN)(s8 *);
typedef struct { FN f[7]; } TB;
extern TB D_002D3970;

void func_0015C5C0(s8 *arg0) {
    TB t = D_002D3970;
    t.f[arg0[1]](arg0);
}
