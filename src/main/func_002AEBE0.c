/* CC: ee-gcc -O2 -G0 */
/* sceDread (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/fileio_local.h"

typedef struct { FileIoHead h; s32 fd, buf; s32 p[3]; } Pk; extern Pk D_01F1FC00;
s32 sceDread(s32 fd, s32 a) { VARS FileIoFile *f = fsGetIob(fd); fsLock(11); if (!D_003B1240) { fsUnlock(); return -1; } if (!f || !f->flags) { fsUnlock(); return -9; } p->fd = f->fd; p->buf = a; SEMA SET if CALL(11, 0x20) FAIL(WaitSema, -11) END(-11) return ret; }
