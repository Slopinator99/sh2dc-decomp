/* CC: ee-gcc -O2 -G0 */
/* sceIpuStopDMA (libipu): named after the public Sony SDK function that does the same */
#define R(a) (*(volatile unsigned int *)(a))
void ipuSetD4Chcr(int);
void ipuSetD3Chcr(int);
void sceIpuStopDMA(unsigned int *s)
{
    ipuSetD4Chcr(1);
    s[0] = R(0x1000B410);
    s[1] = R(0x1000B430);
    s[2] = R(0x1000B420);
    s[3] = R(0x1000B400);
    while (R(0x10002010) & 0xF0)
        ;
    ipuSetD3Chcr(0);
    s[4] = R(0x1000B010);
    s[5] = R(0x1000B020);
    s[6] = R(0x1000B000);
    s[7] = R(0x10002020);
    s[8] = R(0x10002010);
}
