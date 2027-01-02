/* CC: ee-gcc -O2 -G0 */
/* sceOpen (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"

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
typedef struct { Hd h; s32 xC, x10; char nm[0x400]; s32 idx; } Pk; extern Pk D_01F1FC00;
s32 sceOpen(char *n, s32 fl, ...) { VARS s32 i, id, mode; Fl *f; va_list ap; fsLock(0); INIT if (fsCheckVersion()) { fsUnlock(); return 0xFFFEFFFC; } f = fsAllocIob(); if (!f) { fsUnlock(); return -19; } va_start(ap, fl); mode = va_arg(ap, s32); CP(p->nm, n) if (i == 0x400) p->nm[0x3FF] = 0; p->xC = fl & V2001(0x6FFFFFFF, 0x0FFFFFFF); p->x10 = mode; id = f - D_01F20CC0; p->idx = id; SEMA SET if CALL(0, 0x418) FAIL(DeleteSema, -11) END(-11) if (ret < 0) { WaitSema(D_003B1248); f->x4 = 0; SignalSema(D_003B1248); return ret; } r = id; WaitSema(D_003B1248); f->x0 = ret; f->x4 |= fl; SignalSema(D_003B1248); return r; }
