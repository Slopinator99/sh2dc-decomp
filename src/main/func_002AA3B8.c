/* CC: ee-gcc -O2 -G8 */
typedef struct { int size; int count; char *rp; char *wp; char buf[1]; } RB;
void func_002AA3B8(RB *p)
{
    p->count++;
    p->wp++;
    if (p->wp == p->buf + p->size)
        p->wp = p->buf;
}
