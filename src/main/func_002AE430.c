/* CC: ee-gcc -O2 -G0 */
/* sceMkdir (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/fileio_local.h"

typedef struct { FileIoHead h; s32 mode; char nm[0x400]; } Pk; extern Pk D_01F1FC00;
s32 sceMkdir(char *n, s32 m) { VARS s32 i; fsLock(7); INIT CP(p->nm, n) if (i == 0x400) { p->nm[0x3FF] = 0; i = 0x3FF; } p->mode = m; SEMA SET if CALL(7, i + 0x11) FAIL(DeleteSema, -11) END(-11) return ret; }
