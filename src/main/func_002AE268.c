/* CC: ee-gcc -O2 -G0 */
/* fsCallWithPath: a name of ours, the original name is not known */
#include "types.h"
#include "sce/fileio_local.h"

typedef struct { FileIoHead h; char nm[0x400]; } Pk; extern Pk D_01F1FC00;
s32 fsCallWithPath(char *n, s32 fn) { VARS s32 i; fsLock(fn); INIT CP(p->nm, n) if (i == 0x400) { p->nm[0x3FF] = 0; i = 0x3FF; }  SEMA SET if CALL(fn, i + 0xD) FAIL(DeleteSema, -11) END(-11) return ret; }
