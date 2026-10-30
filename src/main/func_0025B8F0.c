extern int D_003FF780;
void func_002BDE38();

int func_0025B8F0(int a0) {
    int r = 0;
    int p = D_003FF780;

    if (p != 0) {
        func_002BDE38(a0, p + 0x20);
        r = 1;
    }
    return r;
}
