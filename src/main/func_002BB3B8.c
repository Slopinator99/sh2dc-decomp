/* CC: ee-gcc -O2 -G0 */
typedef struct { void *dma; void *q; int b, c; int open; int d, e; } S;
typedef struct { int cmd, port, slot, a, b, c; int pad[26]; } Buf;
extern S D_01F23E90[2][4];
extern Buf D_01F24080;
extern int D_01F23E40[];
int func_002AC1B0(void *, int, int, void *, int, void *, int, void *, void *);
int func_002BB3B8(void)
{
    int i;

    for (i = 0; i < 4; i++) {
        D_01F23E90[0][i].open = 0;
        D_01F23E90[0][i].e = 0;
        D_01F23E90[0][i].d = 0;
        D_01F23E90[1][i].open = 0;
        D_01F23E90[1][i].e = 0;
        D_01F23E90[1][i].d = 0;
    }
    D_01F24080.cmd = 0x10;
    D_01F24080.b = 0;
    if (func_002AC1B0(D_01F23E40, 1, 0, &D_01F24080, 0x80, &D_01F24080, 0x80, 0, 0) < 0)
        return 0;
    return D_01F24080.a;
}
