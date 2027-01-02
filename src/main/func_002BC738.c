/* CC: ee-gcc -O2 -G0 */
/* sceVif0PkCnt (libpkt): named after the public Sony SDK function that does the same */
typedef struct { unsigned int *pCurrent; unsigned int *pBase; unsigned int *pDmaTag; unsigned int *pVifCode; } Pk;
unsigned int *sceVif0PkTerminate(Pk *);
void sceVif0PkCnt(Pk *pk, unsigned int opt)
{
    unsigned int *p;

    pk->pDmaTag = sceVif0PkTerminate(pk);
    p = pk->pCurrent;
    *p++ = opt | 0x10000000;
    pk->pVifCode = 0;
    pk->pCurrent = p + 1;
    *p = 0;
}
