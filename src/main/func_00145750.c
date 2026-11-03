/* enAttackCheckHug (src/Enemy/en_common.c, beta debug symbols, exact) */
typedef struct C {
    char pad[0x140];
    int r;
} C;
typedef struct B {
    char pad[0x20];
    C *c;
} B;
extern void func_00124E80(void *, int);

int func_00145750(B *p, int a) {
    int b = a & 0xFFFF;
    func_00124E80(p->c, b);
    return p->c->r;
}
