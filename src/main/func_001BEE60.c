/* fontPrintStr (src/Font/font.c, beta debug symbols, align) */
extern short D_01169070;
extern short D_01169072;
void func_001BEF10();

void func_001BEE60(int a0, int a1, int a2) {
    if (a0 != 0) {
        D_01169070 = a1;
        D_01169072 = a2;
        func_001BEF10(&a0, a1 >= 0 && a2 >= 0);
    }
}
