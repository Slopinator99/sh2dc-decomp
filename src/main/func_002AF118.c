/* CC: ee-gcc -O2 -G0 */
/* sceRename (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/fileio_local.h"

typedef struct { FileIoHead h; char nm[0x400], nb[0x400]; } Pk; extern Pk D_01F1FC00;
s32 sceRename(char *n, char *m) { VARS s32 i; fsLock(17); INIT CP(p->nm, n) if (i == 0x400) p->nm[0x3FF] = 0; CP(p->nb, m) if (i == 0x400) p->nb[0x3FF] = 0; SEMA SET sceSifWriteBackDCache(&D_01F1FC00, 0x80C); if CALL(17, 0x80C) FAIL(DeleteSema, -11) END(-11) return ret; }
