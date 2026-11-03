/* CFLAGS: -O1,p */
/* shPathMakeHdDataBase (src/Multi_thr/filesys/filepath.c, beta debug symbols, exact) */
extern unsigned char D_0116A5C0;
extern unsigned char *D_002D46D0;
extern unsigned char *D_0058B538;

void func_001C6730(int, unsigned char *, unsigned char *, int);

void func_001C69C0(int a0, int a1) {
    unsigned char buf[4];
    unsigned char *s = &D_0116A5C0;
    unsigned char *b;
    unsigned char *p;
    unsigned char *q;

    b = buf;
    *b = *s;
    p = D_002D46D0;
    if (p == 0) {
        p = b;
    }
    q = D_0058B538;
    if (q == 0) {
        q = buf;
    }
    func_001C6730(a0, q, p, a1);
}
