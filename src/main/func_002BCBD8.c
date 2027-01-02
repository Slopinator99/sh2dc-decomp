/* CC: ee-gcc -O2 -G0 */
/* sceVif1PkEnd (libpkt): named after the public Sony SDK function that does the same */
#include "sce/libpkt_types.h"
unsigned int *sceVif1PkTerminate(VifPacket *);
void sceVif1PkEnd(VifPacket *pk, unsigned int opt)
{
    unsigned int *p;

    pk->pDmaTag = sceVif1PkTerminate(pk);
    p = pk->pCurrent;
    *p++ = opt | 0x70000000;
    pk->pVifCode = 0;
    *p = 0;
    pk->pCurrent = p + 1;
}
