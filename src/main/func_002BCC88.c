/* CC: ee-gcc -O2 -G8 */
/* sceVif1PkCloseDirectCode (libpkt): named after the public Sony SDK function that does the same */
#include "sce/libpkt_types.h"
void sceVif1PkCloseDirectCode(VifPacket *pk) { unsigned int *cur = pk->pCurrent - 1; unsigned int *vc = pk->pVifCode; pk->pVifCode = 0; *vc += (unsigned int)(cur - vc) >> 2; }
