/* CC: ee-gcc -O2 -G0 */
/* mpegBsSkipBytes: a name of ours, the original name is not known */
typedef struct { long buf; char *first; char *ptr; int bits, x14; long total; char *start; char *end; int size; } T;
void mpegBsSkip(T *, int);
void mpegBsSkipBytes(T *p, int n)
{
    p->buf = 0;
    p->bits = 0;
    p->total += n * 8;
    p->ptr = (int)(p->total >> 3) + p->first;
    if (p->ptr >= p->end)
        p->ptr -= p->size;
    mpegBsSkip(p, 0);
}
