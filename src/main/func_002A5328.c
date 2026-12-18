/* CC: ee-gcc -O2 -G0 */
struct X { int n1, n2; unsigned char *dst1, *dst2; unsigned char data1[64]; unsigned char data2[64]; };
extern int D_003AEE54;
void func_002A50F0(int *);
void func_002A5328(struct X *x)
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
    func_002A50F0(&D_003AEE54);
}
