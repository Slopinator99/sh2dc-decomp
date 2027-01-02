/* CC: ee-gcc -O2 -G0 */
/* mpegBsInit: a name of ours, the original name is not known */
typedef struct { long x0; int x8, xC, x10, x14; long x18; int x20, x24, x28; } T;
void mpegBsSkip(T *, int);
void mpegBsInit(T *p, int a, int b, int n)
{
    p->x8 = a;
    p->xC = a;
    p->x0 = 0;
    p->x10 = 0;
    p->x18 = 0;
    p->x20 = b;
    p->x24 = b + n;
    p->x28 = n;
    mpegBsSkip(p, 0);
}
