/* CC: ee-gcc -O2 -G0 */
/* sceIoctl (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/fileio_local.h"

#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->flags) { fsUnlock(); return -9; }

extern volatile s32 D_003B11C0[];
typedef struct { u8 b[0x400]; } A400; extern s32 *D_01F1FBC4;
typedef struct { FileIoHead h; s32 fd, cmd; A400 d; s32 out, out_len, arg_len; } Pk; extern Pk D_01F1FC00;
s32 sceIoctl(s32 fd, s32 cmd, s32 *arg) { VARS s32 i, k = 1; FileIoFile *f = fsGetIob(fd); fsLock(5); D_01F1FBC4 = arg; INIT FCHK p->out = 0; p->out_len = 0; switch (cmd) { case 1: WaitSema(D_003B124C); for (i = 0; i < 32 && D_003B11C0[i] == -1; i++) ; if (i == 32) *D_01F1FBC4 = 0; else *D_01F1FBC4 = 1; SignalSema(D_003B124C); break; case 2: *arg = *(s32 *)((u32)D_01F20890 | 0x20000000); break; case 3: *(s64 *)arg = *(s64 *)((u32)D_01F20890 | 0x20000000); break; default: goto call; } if (k) { fsUnlock(); return 0; } call: p->fd = f->fd; p->cmd = cmd; if (!arg) p->arg_len = 0; else { p->arg_len = 0x400; p->d = *(A400 *)arg; } SEMA SET sceSifWriteBackDCache(&D_01F1FC00, 0x420); if CALL(5, 0x420) FAIL(DeleteSema, -11) END(-11) return ret; }
