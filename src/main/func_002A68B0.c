/* CC: ee-gcc -O2 -G0 */
/* sceCdTrayReq (libcdvd): named after the public Sony SDK function that does the same */
extern char D_003B0848[];
extern int D_003B0000, D_003B0440;
extern volatile int D_003AEE2C;
int cdScmdCheck(int);
void sceSifWriteBackDCache(void *, int);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
void SignalSema(int);
int sceCdTrayReq(int x, int *out)
{
    int *p = &D_003B0440;
    int *q;
    int r;

    if (cdScmdCheck(0x1A) == 0)
        return -1;
    D_003B0440 = x;
    sceSifWriteBackDCache(p, 4);
    q = &D_003B0000;
    if (sceSifCallRpc(D_003B0848, 5, 0, p, 4, q, 8, 0, 0) < 0) {
        SignalSema(D_003AEE2C);
        return -1;
    }
    if (out)
        *out = *(int *)((unsigned int)(q + 1) | 0x20000000);
    r = *(int *)((unsigned int)q | 0x20000000);
    SignalSema(D_003AEE2C);
    return r;
}
