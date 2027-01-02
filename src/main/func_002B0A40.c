/* CC: ee-gcc -O2 -G0 */
/* loadModuleCommon: a name of ours, the original name is not known */
#include "types.h"

typedef struct { s32 p[9]; s32 x24; } Cd; extern Cd trunk_drum; extern s32 D_003B1240, D_003B1248, D_01F20840[]; typedef struct { s32 x0, x4, x8, xC, x10, x14; } Sm; typedef struct { s32 x0, x4, x8, xC; } Fl; Fl *fsGetIob(s32); extern Fl D_01F20CC0[32];
typedef struct { s32 sem; s32 *res; s32 n; } Hd;
#define INIT if (!D_003B1240) sceFsInit();
#define SEMA s.x4 = 1; s.x8 = 0; s.x14 = 0; sem = CreateSema(&s);
#define SET p->h.sem = sem; p->h.res = &ret; p->h.n = 4;
#define CALL(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, &D_01F1FC00, size, D_01F20840, 4, 0, 0) < 0)
#define FAIL(D, e) { D(sem); fsUnlock(); return e; }
#define END(e) r = *(s32 *)((u32)D_01F20840 | 0x20000000); fsUnlock(); if (r == 0) { DeleteSema(sem); return e; } WaitSema(sem); DeleteSema(sem);
#define CP(d, s) for (i = 0; i < 0x400; i++) if ((d[i] = s[i]) == 0) break;
#define VARS Pk *p = &D_01F1FC00; Sm s; s32 ret; s32 sem, r;

#define SETD D_01F1FC00.h.sem = sem; p->h.res = &ret; p->h.n = 4;

extern s32 D_003B124C, D_003B11C0[], D_01F20880[], D_01F20890[]; s32 fsCheckVersion(void); Fl *fsAllocIob(void);
#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->x4) { fsUnlock(); return -9; }

typedef char *va_list;
#define va_start(a, l) a = (char *)__builtin_next_arg(l) - (8 - __builtin_args_info(2)) * 8
#define va_arg(a, t) (*(t *)((a += 8) - 8))
#define A4 A4x
typedef struct { u8 b[4]; } A4; typedef struct { u8 b[64]; } A64; typedef struct { u8 b[252]; } A252; typedef struct { u8 b[324]; } A324;
#define UNC(p) ((u32)(p) | 0x20000000)
typedef struct { s32 x0, x4; u8 p[252]; u8 a[252]; } Ld; extern Ld D_01F21140; extern Cd D_01F21340; s32 loadFileBind(void); s32 loadFileCheckVersion(void); s32 strncpy(void *, void *, u32);
s32 loadModuleCommon(char *s, s32 n, void *a, s32 *res, s32 fn) { if (loadFileBind() < 0) return 0xFFFF0000; if (loadFileCheckVersion()) return 0xFFFEFFFC; strncpy(D_01F21140.p, s, 0xFC); D_01F21140.p[251] = 0; if (a) { if (n > 0xFC) { *(A252 *)D_01F21140.a = *(A252 *)a; D_01F21140.x0 = 0xFC; } else { func_002984B8(D_01F21140.a, a, n); D_01F21140.x0 = n; } } else { D_01F21140.a[0] = 0; D_01F21140.x0 = 0; } if (sceSifCallRpc(&D_01F21340, fn, 0, &D_01F21140, 0x200, &D_01F21140, 8, 0, 0) < 0) return 0xFFFEFFFF; { s32 t = D_01F21140.x4, r = D_01F21140.x0; *res = t; return r; } }
