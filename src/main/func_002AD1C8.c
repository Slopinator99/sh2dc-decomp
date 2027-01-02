/* CC: ee-gcc -O2 -G0 */
/* sceOpen (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"
#include "sce/fileio_local.h"

extern s32 D_003B11C0[];

#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->x4) { fsUnlock(); return -9; }

typedef char *va_list;
#define va_start(a, l) a = (char *)__builtin_next_arg(l) - (8 - __builtin_args_info(2)) * 8
#define va_arg(a, t) (*(t *)((a += 8) - 8))

typedef struct { FileIoHead h; s32 flags, mode; char nm[0x400]; s32 idx; } Pk; extern Pk D_01F1FC00;
s32 sceOpen(char *n, s32 fl, ...) { VARS s32 i, id, mode; FileIoFile *f; va_list ap; fsLock(0); INIT if (fsCheckVersion()) { fsUnlock(); return 0xFFFEFFFC; } f = fsAllocIob(); if (!f) { fsUnlock(); return -19; } va_start(ap, fl); mode = va_arg(ap, s32); CP(p->nm, n) if (i == 0x400) p->nm[0x3FF] = 0; p->flags = fl & V2001(0x6FFFFFFF, 0x0FFFFFFF); p->mode = mode; id = f - D_01F20CC0; p->idx = id; SEMA SET if CALL(0, 0x418) FAIL(DeleteSema, -11) END(-11) if (ret < 0) { WaitSema(D_003B1248); f->flags = 0; SignalSema(D_003B1248); return ret; } r = id; WaitSema(D_003B1248); f->fd = ret; f->flags |= fl; SignalSema(D_003B1248); return r; }
