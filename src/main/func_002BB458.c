/* CC: ee-gcc -O2 -G0 */
/* scePadEnd (libpad): named after the public Sony SDK function that does the same */
typedef struct {
    unsigned char data[0x30];
    unsigned char act[4][4];
    unsigned char comb[4][4];
    unsigned short mode[4];
    int count, x5c, size;
    unsigned char x64, x65, x66, x67, nmode, curmode, nact, ncomb;
    unsigned char x6c[4];
    unsigned char x70, x71, x72;
    unsigned char pad[0xD];
} P;
typedef struct { int x0; int pad[7]; } Q;
typedef struct { P *dma; Q *q; int b, id; int open; int d, e; } S;
typedef struct { int cmd, port, slot, a, b, c; int pad[26]; } Buf;
extern S D_01F23E90[2][4];
extern Q D_01F23F80[2][4];
extern Buf D_01F24080;
extern int D_01F23E40[];
extern int D_003B2290, D_003B2294;
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
void wrapPrintf(char *, ...);
int scePadEnd(void)
{
    int r;

    D_01F24080.cmd = 0xF;
    if (sceSifCallRpc(D_01F23E40, 1, 0, &D_01F24080, 0x80, &D_01F24080, 0x80, 0, 0) < 0)
        return 0;
    r = D_01F24080.a;
    if (r == 1)
        D_003B2290 = 0;
    return r;
}
