/* dicCode87 (src/Font/dic.c, beta debug symbols, exact) */
unsigned short func_001787F0(int a0) {
    int c = a0 & 0xFF;

    if (c < 0x40 || c == 0x5E || (c >= 0x76 && c <= 0x7D) || c == 0x7F || c >= 0x9D) {
        return 0x7FFF;
    }
    if (c < 0x5E) {
        return c + 0x2AB;
    }
    if (c < 0x76) {
        return c + 0x2AA;
    }
    if (c == 0x7E) {
        return 0x320;
    }
    return c + 0x2A1;
}
