/* CC: ee-gcc -O2 -G0 */
/* scePadRead (libpad): named after the public Sony SDK function that does the same */
typedef struct { void *dma; void *q; int b, c; int open; int d, e; } S;
extern S D_01F23E90[][4];
unsigned char *padGetLatestData(int, int);
void func_002984B8(void *, void *, int);
int scePadRead(int port, int slot, void *dst)
{
    unsigned char *p;

    if (D_01F23E90[port][slot].open == 0)
        return 0;
    p = padGetLatestData(port, slot);
    func_002984B8(dst, p, *(int *)(p + 0x60));
    return *(int *)(p + 0x60);
}
