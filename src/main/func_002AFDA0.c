/* CC: ee-gcc -O2 -G0 */
/* sceReadlink (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/fileio_local.h"

extern s32 D_003B11C0[];

#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->x4) { fsUnlock(); return -9; }
typedef struct { FileIoHead h; s32 size; void *buf; char nm[0x400]; } Pk; extern Pk D_01F1FC00;
s32 sceReadlink(char *n, void *b, u32 len) { VARS s32 i; fsLock(17); INIT CP(p->nm, n) if (i == 0x400) p->nm[0x3FF] = 0; p->buf = b; if (len >= 0x400) len = 0x3FF; p->size = len; sceSifWriteBackDCache(b, len); SEMA SET if CALL(25, 0x80C) FAIL(DeleteSema, -11) END(-11) return ret; }
