/* CC: ee-gcc -O2 -G0 */
/* sceMount (libfileio): named after the public Sony SDK function that does the same */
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
typedef struct { Hd h; char nm[0x400], nb[0x400]; u8 dt[0x400]; s32 xC0C, xC10; } Pk; extern Pk D_01F1FC00;
s32 sceMount(char *n, char *m, s32 fl, u8 *d, s32 len) { VARS s32 i; fsLock(20); INIT CP(p->nm, n) if (i == 0x400) p->nm[0x3FF] = 0; CP(p->nb, m) if (i == 0x400) p->nb[0x3FF] = 0; if (len > 0x400) { fsUnlock(); return -7; } for (i = 0; i < len; i++) p->dt[i] = d[i]; p->xC10 = len; p->xC0C = fl; SEMA SET sceSifWriteBackDCache(&D_01F1FC00, 0xC14); if CALL(20, 0xC14) FAIL(DeleteSema, -11) END(-11) return ret; }
