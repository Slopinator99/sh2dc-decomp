extern char D_00E82D80[];

int sh2gfw_FastSet_DispOnOffObj(int a0, int a1) {
    char *base = D_00E82D80;
    int c = *(char *)(0x70000000 + (a0 & 0xFF));

    if (c != 0) {
        *(int *)(base + (c - 1) * 0xC90 + 0x988) = a1;
        return c;
    }
    return -1;
}
