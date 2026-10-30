int func_002870C0(int a0) {
    int a = (a0 & 0xF) != 0;
    int m = 1 << ((a0 >> 4) & 0xF);

    return a | ((m & ~0x21) != 0);
}
