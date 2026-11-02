int func_0024AFE0(int *a0) {
    unsigned i;

    for (i = 1; i < (unsigned)a0[3]; i++) {
        *(int *)(a0[0] + i * 16 + 0xC) = 0;
    }
    *(int *)(a0[0] + 0xC) = 1;
    return 0;
}
