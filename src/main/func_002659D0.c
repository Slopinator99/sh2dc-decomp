/* CFLAGS: -O2,p */
/* loadUnitSwap: a name of ours, the original name is not known */
typedef struct { int n; int pad; char *buf; } Buf;
typedef struct { int a; unsigned short b; unsigned short idx; int c; } Key;
void UtilMemSwap(char *, char *, int);

void loadUnitSwap(Buf *arg0, Buf *arg1, Key *arg2, Key *arg3) {
    int n = arg0->n;
    char *p = arg0->buf;
    char *q = arg1->buf;
    int i = arg2->idx;
    int j = arg3->idx;
    int a;
    unsigned short b;

    UtilMemSwap(p + i * n, q + j * n, n);
    a = arg2->a;
    b = arg2->b;
    arg2->a = arg3->a;
    arg2->b = arg3->b;
    arg3->a = a;
    arg3->b = b;
    arg2->c = -1;
}
