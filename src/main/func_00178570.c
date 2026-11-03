/* dicCode82 (src/Font/dic.c, beta debug symbols, exact) */
unsigned short func_00178570(int a0) {
    int c = a0 & 0xFF;

    if (c < 0x4F || (c >= 0x59 && c <= 0x5F) || (c >= 0x7A && c <= 0x80) || (c >= 0x9B && c <= 0x9E) || c >= 0xF2) {
        return 0x7FFF;
    }
    if (c < 0x59) {
        return c + 0x123;
    }
    if (c < 0x7A) {
        return c + 0x11C;
    }
    if (c < 0x9B) {
        return c + 0x115;
    }
    return c + 0x111;
}
