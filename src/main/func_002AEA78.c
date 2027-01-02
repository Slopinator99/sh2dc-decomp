/* CC: ee-gcc -O2 -G0 */
/* sceDclose (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/fileio_local.h"

extern s32 D_003B11C0[];

#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->x4) { fsUnlock(); return -9; }
typedef struct { FileIoHead h; s32 fd, x10; s32 p[3]; } Pk; extern Pk D_01F1FC00;
s32 sceDclose(s32 fd) { VARS FileIoFile *f = fsGetIob(fd); fsLock(10); if (!D_003B1240) { fsUnlock(); return -1; } if (!f || !f->flags) { fsUnlock(); return -9; } p->fd = f->fd; SEMA SET if CALL(10, 0x14) FAIL(DeleteSema, -11) f->flags = 0; END(-11) if (ret < 0) return ret; return 0; }
