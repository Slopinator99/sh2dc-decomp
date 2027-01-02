/* CC: ee-gcc -O2 -G0 */
/* loadModuleCommon: a name of ours, the original name is not known */
#include "types.h"
#include "sce/fileio_local.h"

extern s32 D_003B11C0[];

#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->x4) { fsUnlock(); return -9; }

extern LoadModuleArgs D_01F21140; extern SifRpcClient D_01F21340; s32 loadFileBind(void); s32 loadFileCheckVersion(void); s32 strncpy(void *, void *, u32);
s32 loadModuleCommon(char *s, s32 n, void *a, s32 *res, s32 fn) { if (loadFileBind() < 0) return 0xFFFF0000; if (loadFileCheckVersion()) return 0xFFFEFFFC; strncpy(D_01F21140.p, s, 0xFC); D_01F21140.p[251] = 0; if (a) { if (n > 0xFC) { *(Bytes252 *)D_01F21140.a = *(Bytes252 *)a; D_01F21140.x0 = 0xFC; } else { func_002984B8(D_01F21140.a, a, n); D_01F21140.x0 = n; } } else { D_01F21140.a[0] = 0; D_01F21140.x0 = 0; } if (sceSifCallRpc(&D_01F21340, fn, 0, &D_01F21140, 0x200, &D_01F21140, 8, 0, 0) < 0) return 0xFFFEFFFF; { s32 t = D_01F21140.x4, r = D_01F21140.x0; *res = t; return r; } }
