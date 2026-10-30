typedef struct S {
    int pad;
    unsigned int f4;
} S;

void func_001200C0(S *a0, int a1) {
    if (a1 != 0) {
        a0->f4 |= 0x40000;
    } else {
        a0->f4 &= ~0x40000;
    }
}
