typedef signed char s8;
typedef void (*FN)(s8 *);
typedef struct { FN f[6]; } TB;
extern TB D_002D3D60;

void func_00162410(s8 *arg0) {
    TB t = D_002D3D60;
    t.f[arg0[1]](arg0);
}
