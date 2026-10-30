typedef struct S {
    char pad[0x10];
    int f10;
} S;

S *func_001821B0();
int func_00182B30(S *);

int func_00182BC0(void) {
    S *p = func_001821B0();

    if (p == 0 || p->f10 == 0) {
        return -1;
    }
    return func_00182B30(p);
}
