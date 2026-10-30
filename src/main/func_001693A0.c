typedef struct T {
    char pad[0x34];
    float f;
} T;

typedef struct S {
    char pad[0x20];
    T *t;
} S;

extern float D_002D3F08;
extern char D_002D3EE0[];

float func_00169EF0();
void func_00146350(S *, char *, float);

void func_001693A0(S *a0) {
    D_002D3F08 = func_00169EF0();
    func_00146350(a0, D_002D3EE0, a0->t->f);
}
