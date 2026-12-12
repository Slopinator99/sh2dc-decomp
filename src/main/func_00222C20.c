/* CFLAGS: -O2,p */
typedef struct {
    void (*f[7])(void *);
} FuncTbl;
extern FuncTbl D_00376F00;

void func_00222C20(signed char *e) {
    FuncTbl t = D_00376F00;

    t.f[e[1]](e);
}
