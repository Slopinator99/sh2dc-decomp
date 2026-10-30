int func_0024B180(char *a0, int a1) {
    int n = 0;
    int p = *(int *)(*(int *)(a0 + 0xC) + a1 * 4);

    while (p != 0) {
        n++;
        p = *(int *)(p + 0x54);
    }
    return n;
}
