/* CC: ee-gcc -O2 -G0 --as296 */
/* sceCdSeek (libcdvd): named after the public Sony SDK function that does the same */
extern volatile int D_003AEF00;
extern volatile int ev_p_step, D_003AEE30;
extern volatile int D_003AEE28;
extern char D_003AFFD0[];
int sceCdNcmdDiskReady(void);
int cdNcmdCheck(int);
void sceSifWriteBackDCache(void *, int);
void cdNcmdEndHandler(void *);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void (*)(void *), void *);
void SignalSema(int);
int sceCdSeek(int x)
{
    int *p = &D_003AEF00;

    if (sceCdNcmdDiskReady() == 6)
        return 0;
    if (cdNcmdCheck(9) == 0)
        return 0;
    *p = x;
    sceSifWriteBackDCache(p, 4);
    ev_p_step = 4;
    D_003AEE30 = 1;
    if (sceSifCallRpc(D_003AFFD0, 5, 1, p, 4, 0, 0, cdNcmdEndHandler, (void *)&ev_p_step) < 0) {
        ev_p_step = 0;
        D_003AEE30 = 0;
        SignalSema(D_003AEE28);
        return 0;
    }
    return 1;
}
