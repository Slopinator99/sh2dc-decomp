/* CC: ee-gcc -O2 -G0 */
typedef struct { unsigned int *pCurrent; unsigned int *pBase; unsigned int *pDmaTag; unsigned int *pVifCode; } Pk;
unsigned int *func_002BCA20(Pk *);
void func_002BCA78(Pk *pk, unsigned int opt)
{
    unsigned int *p;

    pk->pDmaTag = func_002BCA20(pk);
    p = pk->pCurrent;
    *p++ = opt | 0x10000000;
    pk->pVifCode = 0;
    *p = 0;
    pk->pCurrent = p + 1;
}
