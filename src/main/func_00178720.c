/* dicCode84 (src/Font/dic.c, beta debug symbols, exact) */
unsigned short func_00178720(int a0) {
    int c = a0 & 0xFF;

    if (c < 0x40 || (c >= 0x61 && c <= 0x6F) || c == 0x7F || (c >= 0x92 && c <= 0x9E) || c >= 0xBF) {
        return 0x7FFF;
    }
    if (c < 0x61) {
        return c + 0x249;
    }
    if (c < 0x7F) {
        return c + 0x23A;
    }
    if (c < 0x92) {
        return c + 0x239;
    }
    return c + 0x22C;
}
