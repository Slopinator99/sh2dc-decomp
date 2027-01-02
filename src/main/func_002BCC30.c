/* CC: ee-gcc -O2 -G8 */
/* sceVif1PkOpenDirectCode (libpkt): named after the public Sony SDK function that does the same */
typedef struct { unsigned int *pCurrent; unsigned int *pBase; unsigned int *pDmaTag; unsigned int *pVifCode; } Pk;
void sceVif1PkAlign(Pk *, int, int);
void sceVif1PkOpenDirectCode(Pk *pk, int flag) { sceVif1PkAlign(pk, 2, 3); pk->pVifCode = pk->pCurrent; *pk->pCurrent++ = flag ? 0xD0000000 : 0x50000000; }
