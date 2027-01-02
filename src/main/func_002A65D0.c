/* CC: ee-gcc -O2 -G0 */
/* sceCdGetDiskType (libcdvd): named after the public Sony SDK function that does the same */
extern char D_003B0848[];
extern int D_003B0000;
extern int D_003AEE2C;
int cdScmdCheck(int);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
void SignalSema(int);
int sceCdGetDiskType(void)
{
    int r;

    if (cdScmdCheck(1) == 0)
        return 0;
    if (sceSifCallRpc(D_003B0848, 3, 0, 0, 0, &D_003B0000, 4, 0, 0) < 0) {
        SignalSema(D_003AEE2C);
        return 0;
    }
    r = *(int *)((unsigned int)&D_003B0000 | 0x20000000);
    SignalSema(D_003AEE2C);
    return r;
}
