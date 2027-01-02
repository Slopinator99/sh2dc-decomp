/* CC: ee-gcc -O2 -G0 */
/* mcReadCopyUnaligned: a name of ours, the original name is not known */
typedef struct { int n0, n1; char *d0, *d1; char b0[0x40]; char b1[0x40]; } T;
void mcReadCopyUnaligned(T *p)
{
    int i;
    char *d;

    p = (T *)((unsigned int)p | 0x20000000);
    if (p->n0) {
        d = p->d0;
        for (i = 0; i < p->n0; i++)
            *d++ = p->b0[i];
    }
    if (p->n1) {
        d = p->d1;
        for (i = 0; i < p->n1; i++)
            *d++ = p->b1[i];
    }
}
