/* CC: ee-gcc -O2 -G0 */
/* sceMount (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/fileio_local.h"

typedef struct { FileIoHead h; char nm[0x400], nb[0x400]; u8 dt[0x400]; s32 flags, arg_len; } Pk; extern Pk D_01F1FC00;
s32 sceMount(char *n, char *m, s32 fl, u8 *d, s32 len) { VARS s32 i; fsLock(20); INIT CP(p->nm, n) if (i == 0x400) p->nm[0x3FF] = 0; CP(p->nb, m) if (i == 0x400) p->nb[0x3FF] = 0; if (len > 0x400) { fsUnlock(); return -7; } for (i = 0; i < len; i++) p->dt[i] = d[i]; p->arg_len = len; p->flags = fl; SEMA SET sceSifWriteBackDCache(&D_01F1FC00, 0xC14); if CALL(20, 0xC14) FAIL(DeleteSema, -11) END(-11) return ret; }
