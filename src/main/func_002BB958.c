/* CC: ee-gcc -O2 -G0 */
/* scePadSetReqState (libpad): named after the public Sony SDK function that does the same */
typedef struct { void *dma; void *q; int b, c; int open; int d, e; } S;
extern S D_01F23E90[][4];
unsigned char *padGetLatestData(int, int);
int scePadSetReqState(int port, int slot, int v)
{
    if (D_01F23E90[port][slot].open == 0)
        return 0;
    padGetLatestData(port, slot)[0x71] = v;
    return 1;
}
