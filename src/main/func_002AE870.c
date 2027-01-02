/* CC: ee-gcc -O2 -G0 */
/* sceAddDrv (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/fileio_local.h"

typedef struct { FileIoHead h; s32 drv; } Pk; extern Pk D_01F1FC00;
s32 sceAddDrv(s32 a) { VARS fsLock(15); INIT p->drv = a; SEMA SET if CALL(15, 16) FAIL(DeleteSema, -1) END(-1) return ret; }
