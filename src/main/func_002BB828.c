/* CC: ee-gcc -O2 -G0 */
typedef struct { void *dma; void *q; int b, c; int open; int d, e; } S;
extern S D_01F23E90[][4];
unsigned char *func_002BB778(int, int);
void func_002984B8(void *, void *, int);
int func_002BB828(int port, int slot, void *dst)
{
    unsigned char *p;

    if (D_01F23E90[port][slot].open == 0)
        return 0;
    p = func_002BB778(port, slot);
    func_002984B8(dst, p, *(int *)(p + 0x60));
    return *(int *)(p + 0x60);
}
