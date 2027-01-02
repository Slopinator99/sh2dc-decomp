/* CC: ee-gcc -O2 -G8 */
/* ttyQueuePut: a name of ours, the original name is not known */
typedef struct { int size; int count; char *rp; char *wp; char buf[1]; } RB;
void ttyQueuePut(RB *p)
{
    p->count++;
    p->wp++;
    if (p->wp == p->buf + p->size)
        p->wp = p->buf;
}
