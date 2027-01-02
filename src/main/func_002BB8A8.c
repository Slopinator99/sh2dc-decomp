/* CC: ee-gcc -O2 -G0 */
/* scePadGetState (libpad): named after the public Sony SDK function that does the same */
typedef struct { void *dma; void *q; int b, c; int open; int d, e; } S;
extern S D_01F23E90[][4];
unsigned char *padGetLatestData(int, int);
int scePadGetState(int port, int slot)
{
    unsigned char *p;

    if (D_01F23E90[port][slot].open == 0)
        return 0x63;
    p = padGetLatestData(port, slot);
    if (p[0x70] == 6 && p[0x71] == 2)
        return 5;
    return p[0x70];
}
