/* fontSetYesNo (src/Font/font.c, beta debug symbols, exact) */

extern char D_011D1E80[];
extern short D_011699FE;
char *fontGetMesAdr(void *, int);
int fontPrintWord(char *, int, int, int, int);

void fontSetYesNo(int y) {
    int yes = fontPrintWord(fontGetMesAdr(D_011D1E80, 0), 200, y, 1, 0);
    int no = fontPrintWord(fontGetMesAdr(D_011D1E80, 1), 312, y, 1, 0);

    if (no < yes) {
        D_011699FE = yes;
    } else {
        D_011699FE = no;
    }
}
