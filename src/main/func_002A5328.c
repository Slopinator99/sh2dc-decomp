/* CC: ee-gcc -O2 -G0 */
/* cdReadCopyUnaligned: a name of ours, the original name is not known */
struct X { int n1, n2; unsigned char *dst1, *dst2; unsigned char data1[64]; unsigned char data2[64]; };
extern int ev_p_step;
void cdNcmdEndHandler(int *);
void cdReadCopyUnaligned(struct X *x)
{
    struct X *u = (struct X *)((unsigned int)x | 0x20000000);
    int i;

    if (u->n1 > 0) {
        unsigned char *d = u->dst1;
        for (i = 0; i < u->n1; i++)
            d[i] = u->data1[i];
    }
    if (u->n2 > 0) {
        unsigned char *d = u->dst2;
        for (i = 0; i < u->n2; i++)
            d[i] = u->data2[i];
    }
    cdNcmdEndHandler(&ev_p_step);
}
