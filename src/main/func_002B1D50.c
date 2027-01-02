/* CC: ee-gcc -O2 -G0 */
/* osdPatchInstall: a name of ours, the original name is not known */
struct Pair { int a, b; };
extern struct Pair D_003B2068[];
extern char D_003B18C0[];
int osdPatchIsNeeded(void);
void osdPatchSetSyscall(int, int);
void osdPatchCopy(unsigned int, void *, int);
void FlushCache(int);
int osdPatchGetEntryAddress(int);
void osdPatchInstall(void)
{
    unsigned int i;

    if (osdPatchIsNeeded() == 0)
        return;
    osdPatchSetSyscall(D_003B2068[0].a, D_003B2068[0].b);
    osdPatchCopy(0x80074000, D_003B18C0, 0x7A8);
    FlushCache(0);
    FlushCache(2);
    osdPatchSetSyscall(D_003B2068[1].a, D_003B2068[1].b);
    for (i = 2; i < 3; i++)
        osdPatchSetSyscall(D_003B2068[i].a, osdPatchGetEntryAddress(D_003B2068[i].a));
}
