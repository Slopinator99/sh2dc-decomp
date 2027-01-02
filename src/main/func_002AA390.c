/* CC: ee-gcc -O2 -G0 */
/* ttyInitQueue: a name of ours, the original name is not known */
typedef struct { int a, b; void *c, *d; char e[1]; } Q;
extern Q D_01F1DCC0;
Q *ttyInitQueue(int a)
{
    Q *q = &D_01F1DCC0;
    q->a = a;
    q->b = 0;
    q->d = q->e;
    q->c = q->e;
    return q;
}
