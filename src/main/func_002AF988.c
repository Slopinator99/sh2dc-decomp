/* CC: ee-gcc -O2 -G0 */
/* sceDevctl (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"
#include "sce/fileio_local.h"

extern s32 D_003B11C0[];

#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->x4) { fsUnlock(); return -9; }
typedef struct { FileIoHead h; char nm[0x400]; u8 dt[0x400]; s32 cmd, arg_len, out, out_len; } Pk; extern Pk D_01F1FC00;
s32 sceDevctl(char *n, s32 a, u8 *d, u32 len, s32 c, u32 m) { VARS s32 i; fsLock(23); INIT CP(p->nm, n) if (i == 0x400) p->nm[0x3FF] = 0; if (len > 0x400 || m > 0x400) { 
#ifndef VERSION_2001
fsUnlock();
#endif
return -22; } for (i = 0; i < len; i++) p->dt[i] = d[i]; p->arg_len = len; p->cmd = a; SEMA SET p->out = c; p->out_len = m; sceSifWriteBackDCache(&D_01F1FC00, 0x81C); if CALL(23, 0x81C) FAIL(DeleteSema, -11) END(-11) return ret; }
