typedef struct S {
    char pad[9];
    char b9;
} S;

typedef struct E {
    unsigned short h;
    short pad;
} E;

extern E D_002D3270[];

void func_0014A8B0(S *, int);
void func_00149FE0(S *, int, int);

void func_00151C90(S *a0, int a1) {
    if (a1 == a0->b9) {
        func_0014A8B0(a0, a1);
    } else {
        func_00149FE0(a0, a1, D_002D3270[a1].h);
    }
}
