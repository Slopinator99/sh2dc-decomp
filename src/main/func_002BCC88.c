/* CC: ee-gcc -O2 -G8 */
/* sceVif1PkCloseDirectCode (libpkt): named after the public Sony SDK function that does the same */
typedef struct { unsigned int *pCurrent; unsigned int *pBase; unsigned int *pDmaTag; unsigned int *pVifCode; } Pk;
void sceVif1PkCloseDirectCode(Pk *pk) { unsigned int *cur = pk->pCurrent - 1; unsigned int *vc = pk->pVifCode; pk->pVifCode = 0; *vc += (unsigned int)(cur - vc) >> 2; }
