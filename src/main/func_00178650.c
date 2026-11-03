/* dicCode83 (src/Font/dic.c, beta debug symbols, exact) */
unsigned short func_00178650(int a0) {
    int c = a0 & 0xFF;

    if (c < 0x40 || c == 0x7F || (c >= 0x97 && c <= 0x9E) || (c >= 0xB7 && c <= 0xBE) || c >= 0xD7) {
        return 0x7FFF;
    }
    if (c < 0x7F) {
        return c + 0x1C3;
    }
    if (c < 0x97) {
        return c + 0x1C2;
    }
    if (c < 0xB7) {
        return c + 0x1BA;
    }
    return c + 0x1B2;
}
