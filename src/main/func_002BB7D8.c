/* CC: ee-gcc -O2 -G0 */
typedef struct { char pad[0x58]; int count; char pad2[0x24]; } F;
typedef struct { F *dma; void *q; int b, c; int open; int d, e; } S;
extern S D_01F23E90[][4];
F *func_002BB778(int, int);
int func_002BB7D8(int port, int slot)
{
    if (D_01F23E90[port][slot].open == 0)
        return 0;
    return func_002BB778(port, slot)->count;
}
