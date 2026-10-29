void func_001CAB40(char *p, int v) {
    if (v < 0) {
        v = 0;
    } else if (v >= 10) {
        v = 9;
    }
    p[0] = v + 0x30;
    p[1] = 0;
}
