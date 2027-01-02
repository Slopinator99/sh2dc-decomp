/* CC: ee-gcc -O2 -G0 */
/* sceSync (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/fileio_local.h"

typedef struct { FileIoHead h; s32 xC, flag; char nm[0x400]; } Pk; extern Pk D_01F1FC00;
s32 sceSync(char *n, s32 m) { VARS s32 i; fsLock(19); INIT CP(p->nm, n) if (i == 0x400) p->nm[0x3FF] = 0; p->flag = m; SEMA SET if CALL(19, 0x414) FAIL(DeleteSema, -11) END(-11) return ret; }
