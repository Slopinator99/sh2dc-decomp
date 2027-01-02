/* CC: ee-gcc -O2 -G0 */
/* sceWrite (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/fileio_local.h"

#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->flags) { fsUnlock(); return -9; }

extern volatile s32 D_003B11C0[];
typedef struct { FileIoHead h; s32 fd; u8 *buf; s32 size, head_size; u8 head[16]; s32 idx; } Pk; extern Pk D_01F1FC00;
s32 sceWrite(s32 fd, u8 *b, s32 n) { Pk *p = &D_01F1FC00; FileIoSema s; s32 ret; s32 sem, r, i, fl; FileIoFile *f = fsGetIob(fd); s32 c; fsLock(3); CHK FCHK fl = f->flags; p->fd = f->fd; p->size = n; p->buf = b; p->idx = f - D_01F20CC0; SEMA p->h.res = &ret; p->h.n = 4; p->h.sem = sem; if (fl & 0x8000) { ASYNC } { s32 t = (u32)b & 15; if (t == 0) c = 0; else { u8 *q = b - 16; c = ((u32)b >> 4 << 4) - (u32)q; } } if (n < c) c = n; if (!(fl & 0x20000000)) sceSifWriteBackDCache(b, n); p->head_size = c; b = (u8 *)((u32)b | 0x20000000); { s32 j; for (j = 0; j < c; j++) p->head[j] = b[j]; } if CALL(3, 0x30) FAIL(DeleteSema, -11) r = *(s32 *)((u32)D_01F20840 | 0x20000000); fsUnlock(); if (r == 0) { DeleteSema(sem); return -11; } if (fl & 0x8000) { DeleteSema(sem); return 0; } WaitSema(sem); DeleteSema(sem); return ret; }
