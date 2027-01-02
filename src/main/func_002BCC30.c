/* CC: ee-gcc -O2 -G8 */
/* sceVif1PkOpenDirectCode (libpkt): named after the public Sony SDK function that does the same */
#include "sce/libpkt_types.h"
void sceVif1PkAlign(VifPacket *, int, int);
void sceVif1PkOpenDirectCode(VifPacket *pk, int flag) { sceVif1PkAlign(pk, 2, 3); pk->pVifCode = pk->pCurrent; *pk->pCurrent++ = flag ? 0xD0000000 : 0x50000000; }
