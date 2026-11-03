typedef struct S {
    char pad[8];
    char b8;
} S;

int enCheckDamage();
void func_0016E290(S *);
void enResetDamage(S *);

void func_0016DF00(S *a0) {
    if (enCheckDamage() != 0) {
        func_0016E290(a0);
        enResetDamage(a0);
    } else {
        a0->b8 = 0;
    }
}
