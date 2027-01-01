/* CFLAGS: -O1,p */
typedef struct { int a, b, c; char p0[0x3040 - 12]; int d; char p1[0xF080 - 0x3044]; int e; } PssWork;
extern PssWork *D_01222F00;
void *memset(void *, int, unsigned int);
void FlushCache(int);

void pssSetWorkAddress(PssWork *work, int a, int b, int c, int d, int e)
{
    D_01222F00 = work;
    memset(D_01222F00, 0, 0x13B00);
    D_01222F00->a = a;
    D_01222F00->b = b;
    D_01222F00->c = c;
    D_01222F00->d = d;
    D_01222F00->e = e;
    FlushCache(0);
}
