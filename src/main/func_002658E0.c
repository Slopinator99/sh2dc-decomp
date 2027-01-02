/* CFLAGS: -O2,p */
/* loadUnitCopy: a name of ours, the original name is not known */
typedef struct { int n; int pad; char *buf; } Buf;
typedef struct { int a; unsigned short b; unsigned short idx; int c; } Key;
void UtilMemCpy(char *, char *, int);

void loadUnitCopy(Buf *arg0, Buf *arg1, void *p2, void *p3) {
    Key *arg2 = p2;
    Key *arg3 = p3;
    int n = arg0->n;
    char *p = arg0->buf;
    char *q = arg1->buf;
    int i = arg2->idx;
    int j = arg3->idx;

    UtilMemCpy(p + i * n, q + j * n, n);
    arg2->a = arg3->a;
    arg2->b = arg3->b;
    arg2->c = -1;
}
