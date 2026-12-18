/* CC: ee-gcc -O2 -G0 */
typedef struct { unsigned int *pCurrent; unsigned int *pBase; unsigned int *pDmaTag; unsigned int *pVifCode; } Pk;
unsigned int *func_002BCA20(Pk *);
void func_002BCB68(Pk *pk, unsigned int addr, unsigned int opt)
{
    unsigned int *p;

    pk->pDmaTag = func_002BCA20(pk);
    p = pk->pCurrent;
    *p++ = opt | 0x50000000;
    *p = addr & 0x9FFFFFFF;
    pk->pCurrent = p + 1;
    pk->pVifCode = 0;
}
