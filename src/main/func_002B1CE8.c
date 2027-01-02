/* CC: ee-gcc -O2 -G0 */
/* osdPatchIsNeeded: a name of ours, the original name is not known */
void GetOsdConfigParam(unsigned int *);
void SetOsdConfigParam(unsigned int *);
int osdPatchIsNeeded(void)
{
    unsigned int a, b;

    GetOsdConfigParam(&a);
    b = (a & ~0xE000) | 0x2000;
    SetOsdConfigParam(&b);
    GetOsdConfigParam(&b);
    SetOsdConfigParam(&a);
    return ((b >> 13) & 7) == 0;
}
