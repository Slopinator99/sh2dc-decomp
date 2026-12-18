/* CC: ee-gcc -O2 -G0 */
typedef struct { void *dma; void *q; int b, c; int open; int d, e; } S;
extern S D_01F23E90[][4];
unsigned char *func_002BB778(int, int);
int func_002BB958(int port, int slot, int v)
{
    if (D_01F23E90[port][slot].open == 0)
        return 0;
    func_002BB778(port, slot)[0x71] = v;
    return 1;
}
