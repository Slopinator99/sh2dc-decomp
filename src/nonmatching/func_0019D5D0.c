typedef struct S {
    char pad[0x10];
    int w10;
} S;

int func_0019D640(S *);
void func_0019DE50(S *, int);

int func_0019D5D0(S *a0) {
    if (a0->w10 != 0) {
        if (func_0019D640(a0) == 0) {
            return 5;
        }
        func_0019DE50(a0, 1);
    }
    {
        char *b = (char *)a0 + 0x10000;

        return *(unsigned char *)(*(int *)(b - 0x55D0) + 0x6C);
    }
}
