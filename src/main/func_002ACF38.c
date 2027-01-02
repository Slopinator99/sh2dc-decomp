/* CC: ee-gcc -O2 -G0 */
/* sceFsInit (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"
#define COMMA ,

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

typedef struct { u8 b[4]; } A4; extern s32 D_01F20F40x, D_01F20F00[], D_01F20EF0[], D_01F1FBC0, D_01F20880[]; extern A4 D_01F20EE8; void fsEndHandler(void); s32 fsCallCallback(void);
void * fsCreateIobSemas();
s32 sceSifBindRpc();
s32 sceSifAddCmdHandler();
s64 DIntr();
s64 sceSifInitRpc();
void EIntr();
void * SignalSema();

typedef struct { void *a; s32 b; } Q2; extern Q2 D_01F20F40;
s32 sceFsInit(void) { s32 n; Fl *f; V2001(Q2 *q = &D_01F20F40;, s32 arg[1];) sceSifInitRpc(0); V2001(D_01F20F40.a = 0; q->b = 0;, ) DIntr(); sceSifAddCmdHandler(0x80000011, fsEndHandler, V2001(D_01F20F00, D_01F20EF0)); V2001(sceSifAddCmdHandler(0x80000013 COMMA fsCallCallback COMMA q);, ) EIntr(); for (;;) { if (sceSifBindRpc(&trunk_drum, 0x80000001, 0) < 0) return -1; if (trunk_drum.x24) break; n = 0x100000; do ; while (--n != -1); } fsCreateIobSemas(); WaitSema(D_003B1248); for (f = D_01F20CC0; f < &D_01F20CC0[32]; f++) f->x4 = 0; SignalSema(D_003B1248); V2001(D_01F1FBC0, arg[0]) = (s32)D_01F20880; if (sceSifCallRpc(&trunk_drum, 0xFF, 0, V2001(&D_01F1FBC0, arg), 4, D_01F20840, 4, 0, 0) < 0) return 0xFFFEFFFF; D_01F20EE8 = *(A4 *)((u32)D_01F20840 | 0x20000000); D_003B1240 = 1; return 0; }
