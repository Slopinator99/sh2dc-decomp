int func_002657C0();

int func_002658A0(int a0, int *a1) {
    if (a1 == 0) {
        return 0;
    }
    return func_002657C0(a0, a1[0], *(unsigned short *)(a1 + 1));
}
