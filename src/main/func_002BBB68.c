/* CC: ee-gcc -O2 -G0 */
/* scePadInfoComb (libpad): named after the public Sony SDK function that does the same */
typedef struct { void *dma; void *q; int b, c; int open; int d, e; } S;
typedef struct {
    char pad[0x30];
    unsigned char act[4][4];
    unsigned char comb[4][4];
    unsigned short mode[8];
    int size;
    unsigned char x64, x65, x66, x67, nmode, curmode, nact, ncomb;
    unsigned char x6c[4];
    unsigned char x70, x71, x72;
} P;
extern S D_01F23E90[][4];
P *padGetLatestData(int, int);
int scePadInfoComb(int port, int slot, int no, int term)
{
    P *p;

    if (D_01F23E90[port][slot].open == 0)
        return 0;
    p = padGetLatestData(port, slot);
    if (p->x72 != 1)
        return 0;
    if (p->x64 < 2)
        return 0;
    if (no == -1)
        return p->ncomb;
    if (no >= p->ncomb)
        return 0;
    switch (term) {
    case -1:
        return p->comb[no][0];
    case 0:
        return p->comb[no][1];
    case 1:
        return p->comb[no][2];
    case 2:
        return p->comb[no][3];
    }
    return 0;
}
