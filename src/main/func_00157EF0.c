typedef struct S {
    char pad[9];
    char b9;
} S;

typedef struct E {
    unsigned short h;
    short pad;
} E;

extern E D_002D3500[];

void func_00149FE0(S *, int, int);

void func_00157EF0(S *a0, int a1) {
    if (a1 != a0->b9) {
        func_00149FE0(a0, a1, D_002D3500[a1].h);
    }
}
