/* CC: ee-gcc -O2 -G8 */
typedef struct { unsigned int *pCurrent; unsigned int *pBase; unsigned int *pDmaTag; unsigned int *pVifCode; } Pk;
void func_002BCD90(Pk *, int, int);
void func_002BCC30(Pk *pk, int flag) { func_002BCD90(pk, 2, 3); pk->pVifCode = pk->pCurrent; *pk->pCurrent++ = flag ? 0xD0000000 : 0x50000000; }
