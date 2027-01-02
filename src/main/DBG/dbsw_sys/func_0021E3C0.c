/* CFLAGS: -O2,p */
typedef struct {
    unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
    unsigned char c0 : 1, c1 : 1, c2 : 2, c3 : 2, c4 : 2;
    unsigned char d0 : 2, d1 : 2, d2 : 2, d3 : 2;
    signed char e0 : 4, e1 : 4;
    signed char f0 : 2, f1 : 2, f2 : 4;
    signed char g0 : 4, g1 : 4;
    unsigned short h;
} KeyData;
void dbFontPrintStub(char *fmt, ...);

void printR_keydata(KeyData *k) {
    dbFontPrintStub("type:%1d  DRINK:%1d\nRADIO:%1d  LIGHT:%1d\nITEM:%1d    MAP:%1d\nDECIDE:%1d CANCEL:%1d\n", k->b0, k->b1, k->b2, k->b3, k->b4, k->b5, k->b6, k->b7);
    dbFontPrintStub("SKIP:%1d  PAUSE:%1d\nACTION:%1d   DASH:%1d\nLSLIDE:%1d RSLIDE:%1d\nREADY:%1d   VIEW:%1d\n", k->c0, k->b7, k->c2, k->c3, k->c4, k->d0, k->d1, k->d2);
    dbFontPrintStub("A(X,Y):(%+1d,%+1d)\nB(X,Y):(%+1d,%+1d)\nC(X,Y):(%+1d,%+1d)\nlen:%5d\n", k->e0, k->e1, k->f0, k->f1, k->f2, k->g0, k->h);
}
