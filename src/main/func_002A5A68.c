/* CC: ee-gcc -O2 -G0 */
/* sceCdNcmdDiskReady (libcdvd): named after the public Sony SDK function that does the same */
extern char D_003AFFD0[];
extern int D_003AEE80;
extern int D_003AEE28;
int cdNcmdCheck(int);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
void SignalSema(int);
int sceCdNcmdDiskReady(void)
{
    int r;

    if (cdNcmdCheck(2) == 0)
        return 0;
    if (sceSifCallRpc(D_003AFFD0, 0xE, 0, 0, 0, &D_003AEE80, 4, 0, 0) < 0) {
        SignalSema(D_003AEE28);
        return 0;
    }
    r = *(int *)((unsigned int)&D_003AEE80 | 0x20000000);
    SignalSema(D_003AEE28);
    return r;
}
