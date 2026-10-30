void func_0027C050();
void func_00279A80();

void func_0011FEC0(char *a0, int a1) {
    if (a1 != 0) {
        func_0027C050();
        *(int *)(a0 + 4) |= 0x2000;
    } else {
        func_00279A80();
        *(int *)(a0 + 4) &= ~0x2000;
    }
}
