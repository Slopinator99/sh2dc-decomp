typedef struct T {
    char pad[0x34];
    float f;
} T;

typedef struct S {
    char pad[0x20];
    T *t;
} S;

extern char D_002D3900[];

void func_00146350(S *, char *, float);

void func_0015E0F0(S *a0) {
    func_00146350(a0, D_002D3900, a0->t->f);
}
