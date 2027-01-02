/* CC: ee-gcc -O2 -G0 */
/* sceCdSync (libcdvd): named after the public Sony SDK function that does the same */
extern volatile int D_003AEE30;
extern int D_003AEE10;
extern char D_003AFFD0[];
int kprintf(const char *, ...);
int sceSifCheckStatRpc(void *);
void cdWaitHsync(int);
int sceCdSync(int mode)
{
    if (mode == 0) {
        if (D_003AEE10 > 0)
            kprintf("N cmd wait\n");
        while (D_003AEE30 != 0 || sceSifCheckStatRpc(D_003AFFD0) != 0)
            cdWaitHsync(0x3C);
        return 0;
    }
    if (D_003AEE30 != 0 || sceSifCheckStatRpc(D_003AFFD0) != 0)
        return 1;
    return 0;
}
