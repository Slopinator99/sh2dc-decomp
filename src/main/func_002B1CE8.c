/* CC: ee-gcc -O2 -G0 */
void GetOsdConfigParam(unsigned int *);
void SetOsdConfigParam(unsigned int *);
int func_002B1CE8(void)
{
    unsigned int a, b;

    GetOsdConfigParam(&a);
    b = (a & ~0xE000) | 0x2000;
    SetOsdConfigParam(&b);
    GetOsdConfigParam(&b);
    SetOsdConfigParam(&a);
    return ((b >> 13) & 7) == 0;
}
