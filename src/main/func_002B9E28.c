/* CC: ee-gcc -O2 -G0 */
typedef struct { char pad[0xB0]; int xB0; char pad2[0x24]; unsigned int xD8; int xDC, xE0, xE4; } T;
typedef struct { char pad[0x40]; T *t; } S;
int func_002BA1C0(S *);
int func_002B9E28(S *s, unsigned int addr, int n)
{
    T *t = s->t;

    addr = (addr & 0x0FFFFFFF) | 0x20000000;
    t->xDC = 0;
    t->xE4 = n;
    t->xB0 = 0;
    t->xE0 = 0;
    t->xD8 = addr;
    return func_002BA1C0(s);
}
