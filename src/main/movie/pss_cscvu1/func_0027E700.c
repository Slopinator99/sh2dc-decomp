/* CFLAGS: -O2,p */
#define DmaAddr(val) ((void *)((unsigned int)(val) & 0x0fffffff))
#define UNCACHED(p) ((unsigned int *)((unsigned int)DmaAddr(p) | 0x20000000))
extern unsigned int D_002CCB00[];
extern unsigned int D_002CCBC0[];
void cscVu1Xyz2offset(int (*tbl)[2], int x, int y, int a, int b)
{
    unsigned int *p = UNCACHED(D_002CCB00);
    unsigned int *q;

    p[1] = tbl[x][y];
    q = UNCACHED(D_002CCBC0);
    q[0] = a;
    q[1] = b;
}
