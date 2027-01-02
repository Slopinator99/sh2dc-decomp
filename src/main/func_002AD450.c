/* CC: ee-gcc -O2 -G0 */
/* sceClose (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/fileio_local.h"

extern s32 D_003B11C0[];

#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->flags) { fsUnlock(); return -9; }
typedef struct { FileIoHead h; s32 fd, idx; } Pk; extern Pk D_01F1FC00;
s32 sceClose(s32 fd) { VARS FileIoFile *f = fsGetIob(fd); fsLock(1); CHK FCHK p->fd = f->fd; p->idx = f - D_01F20CC0; SEMA SET if CALL(1, 0x14) FAIL(DeleteSema, -11) f->flags = 0; END(-11) if (ret < 0) return ret; return 0; }
