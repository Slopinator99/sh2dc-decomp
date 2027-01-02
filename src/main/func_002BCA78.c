/* CC: ee-gcc -O2 -G0 */
/* sceVif1PkCnt (libpkt): named after the public Sony SDK function that does the same */
typedef struct { unsigned int *pCurrent; unsigned int *pBase; unsigned int *pDmaTag; unsigned int *pVifCode; } Pk;
unsigned int *sceVif1PkTerminate(Pk *);
void sceVif1PkCnt(Pk *pk, unsigned int opt)
{
    unsigned int *p;

    pk->pDmaTag = sceVif1PkTerminate(pk);
    p = pk->pCurrent;
    *p++ = opt | 0x10000000;
    pk->pVifCode = 0;
    *p = 0;
    pk->pCurrent = p + 1;
}
