typedef struct S {
    char pad[8];
    char b8;
} S;

S *func_00241150(int);

void func_0017C550(int a0) {
    S *p = func_00241150(a0);

    if (a0 != 0) {
        p->b8 = -1;
    } else {
        p->b8 = 0;
    }
}
