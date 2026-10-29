int func_001CAF60(char *p) {
    int c = *p - 0x30;

    if (c >= 3) {
        return 2;
    }
    if (c < 0) {
        return 0;
    }
    return c;
}
