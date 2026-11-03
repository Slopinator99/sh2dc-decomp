/* fontPrintStr (src/Font/font.c, beta debug symbols, align) */
extern short D_01169070;
extern short D_01169072;
void fontPrintStrMain();

void fontPrintStr(int a0, int a1, int a2) {
    if (a0 != 0) {
        D_01169070 = a1;
        D_01169072 = a2;
        fontPrintStrMain(&a0, a1 >= 0 && a2 >= 0);
    }
}
