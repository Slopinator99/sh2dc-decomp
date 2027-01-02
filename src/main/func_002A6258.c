/* CC: ee-gcc -O2 -G0 */
/* sceCdMmode (libcdvd): named after the public Sony SDK function that does the same */
extern char D_003B0848[];
extern int D_003B0000, D_003B0440;
extern int D_003AEE2C;
int cdScmdCheck(int);
void sceSifWriteBackDCache(void *, int);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
void SignalSema(int);
int sceCdMmode(int x)
{
    int *p = &D_003B0440;
    int r;

    if (cdScmdCheck(0x22) == 0)
        return 0;
    D_003B0440 = x;
    sceSifWriteBackDCache(p, 4);
    if (sceSifCallRpc(D_003B0848, 0x22, 0, p, 4, &D_003B0000, 4, 0, 0) < 0) {
        SignalSema(D_003AEE2C);
        return 0;
    }
    r = *(int *)((unsigned int)&D_003B0000 | 0x20000000);
    SignalSema(D_003AEE2C);
    return r;
}
