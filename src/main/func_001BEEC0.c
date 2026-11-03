/* fontPrintStrNum (src/Font/font.c, beta debug symbols, align) */
int fontGetMesAdr();
void fontPrintStr();

void fontPrintStrNum(int a0, int a1, int a2, int a3) {
    fontPrintStr(fontGetMesAdr(a0, a1), a2, a3);
}
