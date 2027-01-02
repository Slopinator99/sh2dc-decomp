/* CC: ee-gcc -O2 -G0 */
/* sceCdStatus (libcdvd): named after the public Sony SDK function that does the same */
extern char D_003B0848[];
extern int D_003B0000;
extern int D_003AEE2C;
extern int D_003AEE10;
int cdScmdCheck(int);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
void SignalSema(int);
int kprintf(const char *, ...);
int sceCdStatus(void)
{
    int r;

    if (cdScmdCheck(2) == 0)
        return -1;
    if (sceSifCallRpc(D_003B0848, 0xC, 0, 0, 0, &D_003B0000, 4, 0, 0) < 0) {
        SignalSema(D_003AEE2C);
        return -1;
    }
    r = *(int *)((unsigned int)&D_003B0000 | 0x20000000);
    SignalSema(D_003AEE2C);
    if (D_003AEE10 >= 2)
        kprintf("status called\n");
    return r;
}
