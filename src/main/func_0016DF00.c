typedef struct S {
    char pad[8];
    char b8;
} S;

int func_001451B0();
void func_0016E290(S *);
void func_001453F0(S *);

void func_0016DF00(S *a0) {
    if (func_001451B0() != 0) {
        func_0016E290(a0);
        func_001453F0(a0);
    } else {
        a0->b8 = 0;
    }
}
