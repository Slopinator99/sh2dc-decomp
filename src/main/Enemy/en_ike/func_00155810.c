typedef signed char s8;
typedef void (*FN)(s8 *);
typedef struct { FN f[6]; } TB;
extern TB D_002D35F0;

void func_00155810(s8 *arg0) {
    TB t = D_002D35F0;
    t.f[arg0[1]](arg0);
}
