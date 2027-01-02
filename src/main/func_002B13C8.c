/* CC: ee-gcc -O2 -G0 */
/* InitTLBFunctions (kernel): named after the public Sony SDK function that does the same */
struct Pair { int a, b; };
extern struct Pair D_003B15D8[];
extern char D_003B1268[];
void tlbPatchSetSyscall(int, int);
void tlbPatchCopy(unsigned int, void *, int);
void FlushCache(int);
int tlbPatchGetEntryAddress(int);
void InitTLBFunctions(void)
{
    unsigned int i;

    tlbPatchSetSyscall(D_003B15D8[0].a, D_003B15D8[0].b);
    tlbPatchCopy(0x80075000, D_003B1268, 0x328);
    FlushCache(0);
    FlushCache(2);
    tlbPatchSetSyscall(D_003B15D8[1].a, D_003B15D8[1].b);
    tlbPatchSetSyscall(D_003B15D8[2].a, D_003B15D8[2].b);
    for (i = 3; i < 8; i++)
        tlbPatchSetSyscall(D_003B15D8[i].a, tlbPatchGetEntryAddress(D_003B15D8[i].a));
}
