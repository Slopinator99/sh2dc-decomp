void func_001CABB0(char *p, int v) {
    if (v < 0) {
        v = 0;
    }
    if (v >= 2) {
        v = 1;
    }
    p[0] = v + 0x30;
    p[1] = 0;
}
