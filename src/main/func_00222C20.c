/* CFLAGS: -O2,p */
/* enARMCtrlMain222C20: a name of ours, the original name is not known */
typedef struct {
    void (*f[7])(void *);
} FuncTbl;
extern FuncTbl D_00376F00;

void enARMCtrlMain222C20(signed char *e) {
    FuncTbl t = D_00376F00;

    t.f[e[1]](e);
}
