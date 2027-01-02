/* result_font_print: the original name is static and used in several files, so the file stands in front of it */
/* font_print (src/SH2_common/result.c, beta debug symbols, exact) */
extern char D_011C1E80[];
int fontPrintWord();
int fontGetMesAdr();

void result_font_print(int a0, int a1, int a2, int a3) {
    int r1;
    
    r1 = fontGetMesAdr(D_011C1E80, (a0 & 65535));
    fontPrintWord(r1, a1, a2, a3, 0);
}
