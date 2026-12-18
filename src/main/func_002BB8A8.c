/* CC: ee-gcc -O2 -G0 */
typedef struct { void *dma; void *q; int b, c; int open; int d, e; } S;
extern S D_01F23E90[][4];
unsigned char *func_002BB778(int, int);
int func_002BB8A8(int port, int slot)
{
    unsigned char *p;

    if (D_01F23E90[port][slot].open == 0)
        return 0x63;
    p = func_002BB778(port, slot);
    if (p[0x70] == 6 && p[0x71] == 2)
        return 5;
    return p[0x70];
}
