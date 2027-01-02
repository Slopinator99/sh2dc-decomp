/* CC: ee-gcc -O2 -G0 */
/* sceMpegDemuxPssRing (libmpeg): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"

typedef struct { s32 p[9]; s32 x24; } Cd; extern Cd trunk_drum; extern s32 D_003B1240, D_003B1248, D_01F20840[]; typedef struct { volatile s32 x0, x4, x8, xC, x10, x14; } Sm; typedef struct { s32 x0, x4, x8, xC; } Fl; Fl *fsGetIob(s32); extern Fl D_01F20CC0[32];
typedef struct { volatile s32 sem; s32 *res; volatile s32 n; } Hd;
#define INIT if (!D_003B1240) sceFsInit();
#define SEMA s.x4 = 1; s.x8 = 0; s.x14 = 0; sem = CreateSema(&s);
#define SET p->h.sem = sem; p->h.res = &ret; p->h.n = 4;
#define CALL(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, &D_01F1FC00, size, D_01F20840, 4, 0, 0) < 0)
#define FAIL(D, e) { D(sem); fsUnlock(); return e; }
#define END(e) r = *(s32 *)((u32)D_01F20840 | 0x20000000); fsUnlock(); if (r == 0) { DeleteSema(sem); return e; } WaitSema(sem); DeleteSema(sem);
#define CP(d, s) for (i = 0; i < 0x400; i++) if ((d[i] = s[i]) == 0) break;
#define VARS Pk *p = &D_01F1FC00; Sm s; s32 ret; s32 sem, r;

#define SETD D_01F1FC00.h.sem = sem; p->h.res = &ret; p->h.n = 4;

extern s32 D_003B124C, D_003B11C0_[], D_01F20880[], D_01F20890[]; s32 fsCheckVersion(void); Fl *fsAllocIob(void);
#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->x4) { fsUnlock(); return -9; }

typedef char *va_list;
#define va_start(a, l) a = (char *)__builtin_next_arg(l) - (8 - __builtin_args_info(2)) * 8
#define va_arg(a, t) (*(t *)((a += 8) - 8))
#define A4 A4x
typedef struct { s8 b[4]; } A4; typedef struct { volatile s8 b[64]; } A64; typedef struct { volatile u8 b[252]; } A252; typedef struct { u8 b[324]; } A324;
#define UNC(p) ((u32)(p) | 0x20000000)

extern volatile s32 D_003B11C0[];

typedef struct { s32 x0; volatile s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; s32 x18; s32 x1C; volatile s32 x20; s32 x24; u32 x28; s32 x2C; s32 x30; s32 x34; volatile s32 x38; s32 x3C; s32 x40; volatile s32 x44; s32 x48; s32 x4C; s32 x50; s32 x54; s32 x58; s32 x5C; u32 x60; u32 x64; s32 x68; s32 x6C; u32 x70; u32 x74; s64 x78; s32 x80; s32 x84; s64 x88; s32 x90; s32 x94; s32 x98; s32 x9C; s32 xA0; s32 xA4; volatile u32 xA8; s32 xAC; s32 xB0; s32 xB4; s32 xB8; s32 xBC; volatile s32 xC0; s32 xC4; u32 xC8; volatile s32 xCC; volatile s32 xD0; u32 xD4; s32 xD8; s32 xDC; s32 xE0; s32 xE4; s32 xE8; s32 xEC; s64 xF0; s32 xF8; s32 xFC; s32 x100; s32 x104; s32 x108; s32 x10C; s32 x110; volatile s32 x114; volatile u32 x118; s32 x11C; u32 x120; s32 x124; s32 x128; s32 x12C; s32 x130; volatile u32 x134; s32 x138; s32 x13C; s32 x140; u32 x144; s32 x148; u8 _14C[0x4]; s32 x150; u8 _154[0x20]; s32 x174; u8 _178[0x4]; volatile s32 x17C; s8 _180[0x8]; volatile s32 x188; u8 _18C[0x2C]; void *x1B8; void *x1BC; s8 _1C0[0x4]; void *x1C4; void *x1C8; void *x1CC; u8 _1D0[0x4]; void *x1D4; void *x1D8; void *x1DC; u8 _1E0[0x4]; void *x1E4; u8 _1E8[0x628]; u32 x810; volatile u8 _814[0x8]; u32 x81C; volatile u8 _820[0x24]; s32 x844; s32 x848; s32 x84C; s32 x850; s32 x854; void *x858; } CM;
typedef struct { s32 x0; s32 x4; volatile s32 x8; volatile u8 _C[0x4]; s64 x10; s64 x18; s64 x20; s64 x28; s64 x30; s64 x38; CM *x40; } QM;
typedef struct { s32 p[6]; u64 x18; s32 q[4]; } Bs; typedef struct { u8 _0[0x18]; u64 x18, x20, x28, x30; s32 x38, x3C; u8 *x40; s32 x44, x48, x4C; } Pk2; typedef struct { s32 x0; volatile u8 *x4, *x8; s32 xC; u64 x10, x18; } Cb2; typedef struct { u64 v, m; s32 (*fn)(QM *, Cb2 *, void *); void *arg; } Tn;
#define FIRE(fn, arg) cb.x0 = 6; cb.x4 = (u8 *)mpegBsIsInside(b_, (s32)k->x40); cb.x8 = (u8 *)mpegBsIsInside(b_, (s32)k->x38); cb.xC = k->x3C; cb.x10 = k->x28; cb.x18 = k->x30; ok = fn(q, &cb, arg);
#define MPEG_COMMA ,
u32 mpegPackHeader();
u8 * mpegPesHeader();
s64 mpegBsPeek();
s64 mpegBsInit();
s32 sceMpegDemuxPssRing(QM *q, s64 a, s32 n, u32 b, s32 e) { Bs bs; Pk2 pk; Cb2 cb; Pk2 *k = &pk; CM *c = q->x40; s32 (*fn)(QM *, Cb2 *, void *); Bs *b_; void *arg; s32 ok, i; Tn *t; u32 ret; s64 z; u32 y; z = 0; fn = 0; arg = (void *)z; ok = 1; i = 0; t = (Tn *)c->x44; mpegBsInit(&bs, a, b, e); y = z; ret = (u32)i; b_ = &bs; for (; i < c->x48; i++) { if (t[i].v == 0xBDFF000000UL) { fn = t[i].fn; arg = t[i].arg; } if (fn != 0) goto out; } out: do { if (mpegBsPeek(b_, 32) == 0x1BA) mpegPackHeader(b_, k); while (mpegBsPeek(b_, 24) == 1 && mpegBsPeek(b_, 32) != 0x1BA && mpegBsPeek(b_, 32) != 0x1B9 && b_->x18 < n * 8 && ok) { mpegPesHeader(V2001(c MPEG_COMMA, ) b_, &k->x18); if (b_->x18 > n * 8) continue; for (i = 0; c->x48 > i; i++) if (t[i].v == (k->x18 & t[i].m)) { FIRE(t[i].fn, t[i].arg) break; } if (i == c->x48 && fn) { FIRE(fn, arg) } if (ok) ret = (s32)(b_->x18 >> 3); } if (b_->x18 > n * 8) break; } while (mpegBsPeek(b_, 32) == 0x1BA); return ret; }
