/* CC: ee-gcc -O2 -G8 */
/* ttyQueueGet: a name of ours, the original name is not known */
typedef struct { int size; int count; char *rp; char *wp; char buf[1]; } RB;
void ttyQueueGet(RB *p)
{
    p->count--;
    p->rp++;
    if (p->rp == p->buf + p->size)
        p->rp = p->buf;
}
