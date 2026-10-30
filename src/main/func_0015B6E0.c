typedef struct T {
    char pad[0x34];
    float f;
} T;

typedef struct S {
    char pad[0x20];
    T *t;
} S;

extern char D_002D36E0[];

void func_00146350(S *, char *, float);

void func_0015B6E0(S *a0) {
    func_00146350(a0, D_002D36E0, a0->t->f);
}
