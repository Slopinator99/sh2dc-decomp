/* CC: ee-gcc -O2 -G8 */
typedef struct { unsigned int *pCurrent; unsigned int *pBase; unsigned int *pDmaTag; unsigned int *pVifCode; } Pk;
void func_002BCC88(Pk *pk) { unsigned int *cur = pk->pCurrent - 1; unsigned int *vc = pk->pVifCode; pk->pVifCode = 0; *vc += (unsigned int)(cur - vc) >> 2; }
