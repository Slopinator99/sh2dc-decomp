/* CFLAGS: -O1,p */
/* shPathMakeHdData (src/Multi_thr/filesys/filepath.c, beta debug symbols, exact) */
extern unsigned char D_0116A5B0;
extern unsigned char *D_002D46D8;
extern unsigned char *D_0058B538;

void shPathMakeHd(int, unsigned char *, unsigned char *, int);

void shPathMakeHdData(int a0, int a1) {
    unsigned char buf[4];
    unsigned char *s = &D_0116A5B0;
    unsigned char *b;
    unsigned char *p;
    unsigned char *q;

    b = buf;
    *b = *s;
    p = D_002D46D8;
    if (p == 0) {
        p = b;
    }
    q = D_0058B538;
    if (q == 0) {
        q = buf;
    }
    shPathMakeHd(a0, q, p, a1);
}
