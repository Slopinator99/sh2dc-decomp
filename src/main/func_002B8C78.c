/* CC: ee-gcc -O2 -G0 */
/* mpegBsSkipBytes: a name of ours, the original name is not known */
typedef struct { long x0; char *x8; char *xC; int x10, x14; long x18; char *x20; char *x24; int x28; } T;
void mpegBsSkip(T *, int);
void mpegBsSkipBytes(T *p, int n)
{
    p->x0 = 0;
    p->x10 = 0;
    p->x18 += n * 8;
    p->xC = (int)(p->x18 >> 3) + p->x8;
    if (p->xC >= p->x24)
        p->xC -= p->x28;
    mpegBsSkip(p, 0);
}
