typedef struct S {
    char pad[4];
    char b4;
} S;

int func_00146750(S *);

int func_00151C50(S *a0) {
    if (a0->b4 == 0) {
        return 1;
    }
    return func_00146750(a0);
}
