/* CC: ee-gcc -O2 -G0 */
/* sceIoctl2 (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"
#include "sce/fileio_local.h"

extern s32 D_003B11C0[];

#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->x4) { fsUnlock(); return -9; }
void sceSifWriteBackDCache(void *, s32);
typedef struct { FileIoHead h; s32 fd, cmd; u8 d[0x400]; s32 out, out_len, arg_len; } Pk; extern Pk D_01F1FC00;
s32 sceIoctl2(s32 fd, s32 a, void *b, u32 n, s32 c, u32 m) { VARS FileIoFile *f = fsGetIob(fd); fsLock(26); INIT if (!f || !f->flags) { fsUnlock(); return -9; } if (n > 0x400 || m > 0x400) { 
#ifndef VERSION_2001
fsUnlock();
#endif
return -22; } if (!b) p->arg_len = 0; else func_002984B8(p->d, b, n); p->fd = f->fd; p->cmd = a; p->arg_len = n; SEMA p->h.sem = sem; p->h.res = &ret; p->h.n = 4; p->out = c; p->out_len = m; sceSifWriteBackDCache(&D_01F1FC00, 0x420); if CALL(26, 0x420) FAIL(DeleteSema, -11) END(-11) return ret; }
