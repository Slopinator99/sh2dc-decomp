/* CC: ee-gcc -O2 -G0 */
/* mpegBsInit: a name of ours, the original name is not known */
typedef struct { long buf; int first, ptr, bits, x14; long total; int start, end, size; } T;
void mpegBsSkip(T *, int);
void mpegBsInit(T *p, int a, int b, int n)
{
    p->first = a;
    p->ptr = a;
    p->buf = 0;
    p->bits = 0;
    p->total = 0;
    p->start = b;
    p->end = b + n;
    p->size = n;
    mpegBsSkip(p, 0);
}
