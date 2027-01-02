/* CC: ee-gcc -O2 -G0 */
/* sceVif1PkAddUpkData128 (libpkt): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { u32 *cur, *base, *dma, *vif, *num; u64 *gif; } Pk; typedef struct { u32 w[4]; } Q;
typedef int T __attribute__((mode(TI))); void sceVif1PkAddUpkData128(Pk *pk, T v) { *pk->cur++ = ((s64 *)&v)[0]; *pk->cur++ = ((s64 *)&v)[0] >> 32; *pk->cur++ = ((s64 *)&v)[1]; *pk->cur++ = ((s64 *)&v)[1] >> 32; }
