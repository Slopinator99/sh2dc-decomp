/* CC: ee-gcc -O2 -G0 */
typedef struct { long x0; int x8, xC, x10, x14; long x18; int x20, x24, x28; } T;
void func_002B8B48(T *, int);
void func_002B8AF0(T *p, int a, int b, int n)
{
    p->x8 = a;
    p->xC = a;
    p->x0 = 0;
    p->x10 = 0;
    p->x18 = 0;
    p->x20 = b;
    p->x24 = b + n;
    p->x28 = n;
    func_002B8B48(p, 0);
}
