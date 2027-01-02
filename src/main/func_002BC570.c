/* CC: ee-gcc -O2 -G0 */
/* sceGifPkEnd (libpkt): named after the public Sony SDK function that does the same */
typedef struct { unsigned int *pCurrent; unsigned int *pBase; unsigned int *pDmaTag; unsigned int *pVifCode; } Pk;
unsigned int *sceGifPkTerminate(Pk *);
void sceGifPkEnd(Pk *pk, unsigned int a1, unsigned int a2, unsigned int opt)
{
    unsigned int *p;

    pk->pDmaTag = sceGifPkTerminate(pk);
    p = pk->pCurrent;
    *p++ = opt | 0x70000000;
    p[1] = a1;
    pk->pCurrent = p + 3;
    p[2] = a2;
    p[0] = 0;
}
