/* CC: ee-gcc -O2 -G0 */
/* sceChstat (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/fileio_local.h"

typedef struct { FileIoHead h; s32 mask; Bytes64 st; u8 nm[0x400]; } Pk; extern Pk D_01F1FC00;
s32 sceChstat(u8 *n, Bytes64 *m, s32 k) { VARS s32 i; fsLock(13); INIT CP(p->nm, n) if (i == 0x400) { p->nm[0x3FF] = 0; i = 0x3FF; } p->st = *m; p->mask = k; SEMA SET sceSifWriteBackDCache(&D_01F1FC00, 0x450); if CALL(13, i + 0x51) FAIL(DeleteSema, -11) END(-11) return ret; }
