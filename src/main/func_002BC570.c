/* CC: ee-gcc -O2 -G0 */
typedef struct { unsigned int *pCurrent; unsigned int *pBase; unsigned int *pDmaTag; unsigned int *pVifCode; } Pk;
unsigned int *func_002BC518(Pk *);
void func_002BC570(Pk *pk, unsigned int a1, unsigned int a2, unsigned int opt)
{
    unsigned int *p;

    pk->pDmaTag = func_002BC518(pk);
    p = pk->pCurrent;
    *p++ = opt | 0x70000000;
    p[1] = a1;
    pk->pCurrent = p + 3;
    p[2] = a2;
    p[0] = 0;
}
