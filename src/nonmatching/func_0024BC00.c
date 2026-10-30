int func_0024B8A0();
void func_0024B910();
void func_0024B030();

int func_0024BC00(char *a0) {
    int r = 0;

    if (a0 != 0) {
        func_0024B8A0(a0);
        func_0024B910(a0 + 0x30);
        func_0024B030(a0 + 0x30);
        r = 1;
    }
    return r;
}
