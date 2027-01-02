/* CC: ee-gcc -O2 -G0 */
/* sceVif0PkCall (libpkt): named after the public Sony SDK function that does the same */
typedef struct { unsigned int *pCurrent; unsigned int *pBase; unsigned int *pDmaTag; unsigned int *pVifCode; } Pk;
unsigned int *sceVif0PkTerminate(Pk *);
void sceVif0PkCall(Pk *pk, unsigned int addr, unsigned int opt)
{
    unsigned int *p;

    pk->pDmaTag = sceVif0PkTerminate(pk);
    p = pk->pCurrent;
    *p++ = opt | 0x50000000;
    *p = addr & 0x9FFFFFFF;
    pk->pCurrent = p + 1;
    pk->pVifCode = 0;
}
