/* CC: ee-gcc -O2 -G8 */
typedef struct { int size; int count; char *rp; char *wp; char buf[1]; } RB;
void func_002AA3F8(RB *p)
{
    p->count--;
    p->rp++;
    if (p->rp == p->buf + p->size)
        p->rp = p->buf;
}
