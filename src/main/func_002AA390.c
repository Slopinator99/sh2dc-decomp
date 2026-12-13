/* CC: ee-gcc -O2 -G0 */
typedef struct { int a, b; void *c, *d; char e[1]; } Q;
extern Q D_01F1DCC0;
Q *func_002AA390(int a)
{
    Q *q = &D_01F1DCC0;
    q->a = a;
    q->b = 0;
    q->d = q->e;
    q->c = q->e;
    return q;
}
