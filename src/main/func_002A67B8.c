/* CC: ee-gcc -O2 -G0 */
/* sceCdReadClock (libcdvd): named after the public Sony SDK function that does the same */
typedef struct { unsigned char b[8]; } Clk;
extern char D_003B0848[];
extern int D_003B0000;
extern int D_003AEE2C, D_003AEE10;
int cdScmdCheck(int);
int kprintf(const char *, ...);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
void SignalSema(int);
int sceCdReadClock(Clk *clk)
{
    int *p;
    int r;

    if (cdScmdCheck(0xF) == 0)
        return 0;
    if (D_003AEE10 > 0)
        kprintf("Libcdvd call Clock read 1\n");
    p = &D_003B0000;
    if (sceSifCallRpc(D_003B0848, 1, 0, 0, 0, p, 0x10, 0, 0) < 0) {
        SignalSema(D_003AEE2C);
        return 0;
    }
    *clk = *(Clk *)((unsigned int)(p + 1) | 0x20000000);
    if (D_003AEE10 > 0)
        kprintf("Libcdvd call Clock read 2\n");
    r = *(int *)((unsigned int)p | 0x20000000);
    SignalSema(D_003AEE2C);
    return r;
}
