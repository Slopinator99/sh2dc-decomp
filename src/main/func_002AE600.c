/* CC: ee-gcc -O2 -G0 */
/* sceFormat (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/fileio_local.h"

extern s32 D_003B11C0[];

#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->x4) { fsUnlock(); return -9; }
typedef struct { FileIoHead h; char nm[0x400], nb[0x400]; u8 dt[0x400]; s32 arg_len; } Pk; extern Pk D_01F1FC00;
s32 sceFormat(char *n, char *m, u8 *d, s32 len) { VARS s32 i; fsLock(14); INIT CP(p->nm, n) if (i == 0x400) p->nm[0x3FF] = 0; if (!m) p->nb[0] = 0; else { CP(p->nb, m) if (i == 0x400) p->nb[0x3FF] = 0; } if (len > 0x400) { fsUnlock(); return -7; } for (i = 0; i < len; i++) p->dt[i] = d[i]; p->arg_len = len; SEMA SET sceSifWriteBackDCache(&D_01F1FC00, 0xC10); if CALL(14, 0xC10) FAIL(DeleteSema, -11) END(-11) return ret; }
