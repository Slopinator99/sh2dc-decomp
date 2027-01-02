/* CC: ee-gcc -O2 -G0 */
/* sceLseek64 (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/fileio_local.h"

#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->flags) { fsUnlock(); return -9; }

extern volatile s32 D_003B11C0[];
typedef struct { FileIoHead h; s32 fd; s64 offset; s32 whence, idx; } Pk; extern Pk D_01F1FC00;
s64 sceLseek64(s32 fd, s64 off, s32 wh) { Pk *p = &D_01F1FC00; FileIoSema s; s64 ret; s32 sem, r, i, fl; FileIoFile *f = fsGetIob(fd); fsLock(22); CHK FCHK fl = f->flags; p->fd = f->fd; p->offset = off; p->whence = wh; p->idx = f - D_01F20CC0; SEMA p->h.res = &ret; p->h.n = 8; p->h.sem = sem; if (fl & 0x8000) { ASYNC } if CALL(22, 0x20) FAIL(DeleteSema, -11) r = *(s32 *)((u32)D_01F20840 | 0x20000000); fsUnlock(); if (r == 0) { DeleteSema(sem); return -11; } if (fl & 0x8000) { DeleteSema(sem); return 0; } WaitSema(sem); DeleteSema(sem); return ret; }
