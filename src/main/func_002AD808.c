/* CC: ee-gcc -O2 -G0 */
/* sceRead (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/fileio_local.h"

extern s32 D_003B11C0[];

#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->flags) { fsUnlock(); return -9; }

typedef struct { FileIoHead h; s32 fd, buf, size, x18, idx; } Pk; extern Pk D_01F1FC00;
s32 sceRead(s32 fd, s32 b, s32 n) { Pk *p = &D_01F1FC00; FileIoSema s; s32 ret; s32 sem, r, i, fl; FileIoFile *f = fsGetIob(fd); fsLock(2); CHK FCHK fl = f->flags; p->fd = f->fd; p->buf = b; p->size = n; p->idx = f - D_01F20CC0; SEMA p->h.res = &ret; p->h.n = 4; p->h.sem = sem; if (fl & 0x8000) { WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (((volatile s32 *)D_003B11C0)[i] == -1) { ((volatile s32 *)D_003B11C0)[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C); } if (!(fl & 0x20000000)) sceSifWriteBackDCache(b, n); sceSifWriteBackDCache(D_01F20880, 0xA4); sceSifWriteBackDCache(p, 0x20); if CALL(2, 0x20) FAIL(DeleteSema, -11) r = *(s32 *)((u32)D_01F20840 | 0x20000000); fsUnlock(); if (r == 0) { DeleteSema(sem); return -11; } if (fl & 0x8000) { DeleteSema(sem); return 0; } WaitSema(sem); DeleteSema(sem); return ret; }
