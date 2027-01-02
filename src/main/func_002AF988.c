/* CC: ee-gcc -O2 -G0 */
/* sceDevctl (libfileio): named after the public Sony SDK function that does the same */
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
typedef struct { Hd h; char nm[0x400]; u8 dt[0x400]; s32 x80C, x810, x814, x818; } Pk; extern Pk D_01F1FC00;
s32 sceDevctl(char *n, s32 a, u8 *d, u32 len, s32 c, u32 m) { VARS s32 i; fsLock(23); INIT CP(p->nm, n) if (i == 0x400) p->nm[0x3FF] = 0; if (len > 0x400 || m > 0x400) { 
#ifndef VERSION_2001
fsUnlock();
#endif
return -22; } for (i = 0; i < len; i++) p->dt[i] = d[i]; p->x810 = len; p->x80C = a; SEMA SET p->x814 = c; p->x818 = m; sceSifWriteBackDCache(&D_01F1FC00, 0x81C); if CALL(23, 0x81C) FAIL(DeleteSema, -11) END(-11) return ret; }
